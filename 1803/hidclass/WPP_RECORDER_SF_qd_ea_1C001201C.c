/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C001201C
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpGetDeviceFlags @ 0x1C000C0C0 (HidpGetDeviceFlags.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000CE3C (HidpRegisterSleepstudyBlockerReasons.c)
 *     ReadPolledDevice @ 0x1C0010C28 (ReadPolledDevice.c)
 *     HidpFdoInitializeDevice @ 0x1C0011508 (HidpFdoInitializeDevice.c)
 *     HidpConnectedStandbyCallback @ 0x1C00127E0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0013290 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C00136E4 (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C00139F8 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C0013F80 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0015904 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0015970 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0015B40 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0015DCC (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 *     HidRegisterMinidriver @ 0x1C00258D0 (HidRegisterMinidriver.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0026464 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00268B4 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpGetSessionSecurityState @ 0x1C00269E4 (HidpGetSessionSecurityState.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D24 (GetHIDRawReportDescriptor.c)
 *     SetPnpFailureDescription @ 0x1C0028F90 (SetPnpFailureDescription.c)
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 *     AllocDeviceResources @ 0x1C00296DC (AllocDeviceResources.c)
 *     AllocateDeviceRecorderLog @ 0x1C00298F0 (AllocateDeviceRecorderLog.c)
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 *     InitializeCollection @ 0x1C002B8C8 (InitializeCollection.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C001201C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001201C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001201C: mov     [rsp+arg_0], rbx
 * 00000001C0012021: mov     [rsp+arg_8], rbp
 * 00000001C0012026: mov     [rsp+arg_10], rsi
 * 00000001C001202B: push    rdi
 * 00000001C001202C: push    r14
 * 00000001C001202E: push    r15
 * 00000001C0012030: sub     rsp, 50h
 * 00000001C0012034: mov     r14d, r8d
 * 00000001C0012037: mov     sil, dl
 * 00000001C001203A: mov     edi, r8d
 * 00000001C001203D: movzx   ebp, r9w
 * 00000001C0012041: shr     rdi, 10h
 * 00000001C0012045: mov     r15, rcx
 * 00000001C0012048: lea     ebx, [r14-1]
 * 00000001C001204C: mov     r10d, ebx
 * 00000001C001204F: and     ebx, 1Fh
 * 00000001C0012052: shr     r10, 5
 * 00000001C0012056: lea     rax, [rdi+rdi*4]
 * 00000001C001205A: and     r10d, 7FFh
 * 00000001C0012061: mov     edx, ebx
 * 00000001C0012063: mov     ebx, 4
 * 00000001C0012068: lea     r11, [r10+rax*4]
 * 00000001C001206C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0012073: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0012078: bt      eax, edx
 * 00000001C001207B: jnb     short loc_1C00120DA
 * 00000001C001207D: lea     rcx, [rdi+rdi*4]
 * 00000001C0012081: add     rcx, rcx
 * 00000001C0012084: cmp     [r10+rcx*8+29h], sil
 * 00000001C0012089: jb      short loc_1C00120DA
 * 00000001C001208B: and     [rsp+68h+var_28], 0
 * 00000001C0012091: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0012099: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00120A0: mov     r8, [rsp+68h+arg_20]
 * 00000001C00120A8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00120AD: mov     [rsp+68h+var_30], rbx
 * 00000001C00120B2: mov     [rsp+68h+var_38], rdx
 * 00000001C00120B7: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00120BF: mov     [rsp+68h+var_40], 8
 * 00000001C00120C8: mov     [rsp+68h+var_48], rdx
 * 00000001C00120CD: lea     edx, [rbx+27h]
 * 00000001C00120D0: movzx   r9d, r9w
 * 00000001C00120D4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00120DA: and     [rsp+68h+var_20], 0
 * 00000001C00120E0: lea     rax, [rsp+68h+arg_30]
 * 00000001C00120E8: mov     r9, [rsp+68h+arg_20]
 * 00000001C00120F0: mov     r8d, r14d
 * 00000001C00120F3: mov     [rsp+68h+var_28], rbx
 * 00000001C00120F8: mov     rcx, r15
 * 00000001C00120FB: mov     [rsp+68h+var_30], rax
 * 00000001C0012100: lea     rax, [rsp+68h+arg_28]
 * 00000001C0012108: mov     [rsp+68h+var_38], 8
 * 00000001C0012111: mov     [rsp+68h+var_40], rax
 * 00000001C0012116: movzx   edx, sil
 * 00000001C001211A: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C001211F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012125: lea     r11, [rsp+68h+var_18]
 * 00000001C001212A: mov     rbx, [r11+20h]
 * 00000001C001212E: mov     rbp, [r11+28h]
 * 00000001C0012132: mov     rsi, [r11+30h]
 * 00000001C0012136: mov     rsp, r11
 * 00000001C0012139: pop     r15
 * 00000001C001213B: pop     r14
 * 00000001C001213D: pop     rdi
 * 00000001C001213E: retn
 */
