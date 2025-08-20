/*
 * Copyright (c) 2021-2022 Amlogic, Inc. All rights reserved.
 *
 * SPDX-License-Identifier: MIT
 */

#include <stdio.h>
#include "leds_state.h"
#include "common.h"
#include "uart.h"
#include "eth.h"
#include "mailbox-api.h"
#include "hdmi_cec.h"
#include "suspend.h"
#include "rtc.h"
#include "hw_business.h"
#include "ir.h"

void hw_business_process(void)
{
#ifdef CONFIG_UART
	iUartInit();
#endif

#ifdef CONFIG_MAILBOX
	iMboxInit();
#endif

#ifdef CONFIG_CEC
	vCecCallbackInit(CEC_CHIP_A9);
#endif

#ifdef CONFIG_RTC
	rtc_init();
#endif

#ifdef CONFIG_ETHERNET
	vETHMailboxCallback();
#endif

#ifdef CONFIG_IR
	vIRMailboxEnable();
#endif

#ifdef CONFIG_STR
	create_str_task();
#endif

#ifdef CONFIG_LEDS
	xLedsStateInit();
#endif
}
