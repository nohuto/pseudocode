/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000A390
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BB4 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D240 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D390 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C000D8F0 (HidpGetDeviceFlags.c)
 *     HidpFdoInitializeDevice @ 0x1C000E620 (HidpFdoInitializeDevice.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAF0 (HidpFdoUpdatePdosInStableState.c)
 *     HidpConnectedStandbyCallback @ 0x1C000EEB0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F620 (HidpFdoSendIdleIrpWorker.c)
 *     ReadPolledDevice @ 0x1C001AE94 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001C2B0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001C620 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001CCB0 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001F14C (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C002D13C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpFdoGetDeviceProperty @ 0x1C002D360 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C002D540 (HidpFdoGetDevicePropertyData.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0030DA0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0031110 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C0031280 (AllocateDeviceRecorderLog.c)
 *     HidpSetProperties @ 0x1C00318E0 (HidpSetProperties.c)
 *     HidpGetSessionSecurityState @ 0x1C0031F40 (HidpGetSessionSecurityState.c)
 *     AllocCollectionResources @ 0x1C0032150 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C00323D0 (InitializeCollection.c)
 *     HidpStartDevice @ 0x1C0032830 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C0032B9C (AllocDeviceResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C0032E8C (GetHIDRawReportDescriptor.c)
 *     HidRegisterMinidriver @ 0x1C0033730 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C00357F0 (SetPnpFailureDescription.c)
 *     HidpRemoveDevice @ 0x1C0036108 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C000A390
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A390
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A390: mov     [rsp+arg_0], rbx
 * 00000001C000A395: mov     [rsp+arg_8], rbp
 * 00000001C000A39A: mov     [rsp+arg_10], rsi
 * 00000001C000A39F: mov     [rsp+arg_18], rdi
 * 00000001C000A3A4: push    r15
 * 00000001C000A3A6: sub     rsp, 50h
 * 00000001C000A3AA: mov     ebx, r8d
 * 00000001C000A3AD: mov     r15, rcx
 * 00000001C000A3B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A3B7: mov     edi, r8d
 * 00000001C000A3BA: shr     rdi, 10h
 * 00000001C000A3BE: lea     r11d, [rbx-1]
 * 00000001C000A3C2: movzx   ebp, r9w
 * 00000001C000A3C6: mov     r8d, r11d
 * 00000001C000A3C9: movzx   esi, dl
 * 00000001C000A3CC: shr     r8, 5
 * 00000001C000A3D0: and     r11d, 1Fh
 * 00000001C000A3D4: and     r8d, 7FFh
 * 00000001C000A3DB: lea     rax, [rdi+rdi*4]
 * 00000001C000A3DF: lea     r10, [r8+rax*4]
 * 00000001C000A3E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000A3E8: bt      eax, r11d
 * 00000001C000A3EC: jb      loc_1C001371A
 * 00000001C000A3F2: mov     r9, [rsp+58h+arg_20]
 * 00000001C000A3FA: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A402: mov     [rsp+58h+var_10], 0
 * 00000001C000A40B: mov     r8d, ebx
 * 00000001C000A40E: mov     [rsp+58h+var_18], 4
 * 00000001C000A417: mov     edx, esi
 * 00000001C000A419: mov     [rsp+58h+var_20], rax
 * 00000001C000A41E: mov     rcx, r15
 * 00000001C000A421: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A429: mov     [rsp+58h+var_28], 8
 * 00000001C000A432: mov     [rsp+58h+var_30], rax
 * 00000001C000A437: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000A43C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A443: nop     dword ptr [rax+rax+00h]
 * 00000001C000A448: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A44D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000A452: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000A457: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000A45C: add     rsp, 50h
 * 00000001C000A460: pop     r15
 * 00000001C000A462: retn
 * 00000001C001371A: lea     rax, [rdi+rdi*4]
 * 00000001C001371E: shl     rax, 4
 * 00000001C0013722: add     rcx, rax
 * 00000001C0013725: cmp     [rcx+29h], sil
 * 00000001C0013729: jb      loc_1C000A3F2
 * 00000001C001372F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013736: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001373E: mov     r8, [rsp+58h+arg_20]
 * 00000001C0013746: mov     r9d, ebp
 * 00000001C0013749: mov     rcx, [rcx+18h]
 * 00000001C001374D: mov     [rsp+58h+var_18], 0
 * 00000001C0013756: mov     [rsp+58h+var_20], 4
 * 00000001C001375F: mov     [rsp+58h+var_28], rdx
 * 00000001C0013764: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001376C: mov     [rsp+58h+var_30], 8
 * 00000001C0013775: mov     [rsp+58h+var_38], rdx
 * 00000001C001377A: mov     edx, 2Bh ; '+'
 * 00000001C001377F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013785: nop
 * 00000001C0013786: jmp     loc_1C000A3F2
 */
