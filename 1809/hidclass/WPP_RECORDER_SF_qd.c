/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C00091B0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0009290 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000972C (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0009840 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C0009C70 (HidpGetDeviceFlags.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0009F30 (HidpFdoSendIdleIrpWorker.c)
 *     HidpConnectedStandbyCallback @ 0x1C000A140 (HidpConnectedStandbyCallback.c)
 *     HidpFdoInitializeDevice @ 0x1C000A5B0 (HidpFdoInitializeDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C000AAC0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     ReadPolledDevice @ 0x1C0018A90 (ReadPolledDevice.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001A024 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001A500 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C001AFC4 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001CE2C (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C002B008 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C002CBE0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C002CE10 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C002CF30 (AllocateDeviceRecorderLog.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C002E2C8 (AllocDeviceResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C002E3B4 (GetHIDRawReportDescriptor.c)
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C002E840 (InitializeCollection.c)
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 *     HidpGetSessionSecurityState @ 0x1C002F190 (HidpGetSessionSecurityState.c)
 *     HidRegisterMinidriver @ 0x1C002F300 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C0032D10 (SetPnpFailureDescription.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C00091B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00091B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00091B0: mov     [rsp+arg_0], rbx
 * 00000001C00091B5: mov     [rsp+arg_8], rbp
 * 00000001C00091BA: mov     [rsp+arg_10], rsi
 * 00000001C00091BF: mov     [rsp+arg_18], rdi
 * 00000001C00091C4: push    r15
 * 00000001C00091C6: sub     rsp, 50h
 * 00000001C00091CA: mov     ebx, r8d
 * 00000001C00091CD: mov     r15, rcx
 * 00000001C00091D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00091D7: movzx   ebp, r9w
 * 00000001C00091DB: mov     edi, r8d
 * 00000001C00091DE: movzx   esi, dl
 * 00000001C00091E1: shr     rdi, 10h
 * 00000001C00091E5: lea     r11d, [rbx-1]
 * 00000001C00091E9: mov     r8d, r11d
 * 00000001C00091EC: and     r11d, 1Fh
 * 00000001C00091F0: shr     r8, 5
 * 00000001C00091F4: and     r8d, 7FFh
 * 00000001C00091FB: lea     rax, [rdi+rdi*4]
 * 00000001C00091FF: lea     r10, [r8+rax*4]
 * 00000001C0009203: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0009208: bt      eax, r11d
 * 00000001C000920C: jb      loc_1C000F6A6
 * 00000001C0009212: mov     r9, [rsp+58h+arg_20]
 * 00000001C000921A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0009222: mov     [rsp+58h+var_10], 0
 * 00000001C000922B: mov     r8d, ebx
 * 00000001C000922E: mov     [rsp+58h+var_18], 4
 * 00000001C0009237: mov     rcx, r15
 * 00000001C000923A: mov     [rsp+58h+var_20], rax
 * 00000001C000923F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0009247: mov     [rsp+58h+var_28], 8
 * 00000001C0009250: mov     [rsp+58h+var_30], rax
 * 00000001C0009255: movzx   edx, sil
 * 00000001C0009259: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000925E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009265: nop     dword ptr [rax+rax+00h]
 * 00000001C000926A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000926F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0009274: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0009279: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000927E: add     rsp, 50h
 * 00000001C0009282: pop     r15
 * 00000001C0009284: retn
 * 00000001C000F6A6: lea     rax, [rdi+rdi*4]
 * 00000001C000F6AA: shl     rax, 4
 * 00000001C000F6AE: add     rcx, rax
 * 00000001C000F6B1: cmp     [rcx+29h], sil
 * 00000001C000F6B5: jb      loc_1C0009212
 * 00000001C000F6BB: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000F6C2: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000F6CA: mov     r8, [rsp+58h+arg_20]
 * 00000001C000F6D2: mov     rcx, [rcx+18h]
 * 00000001C000F6D6: mov     [rsp+58h+var_18], 0
 * 00000001C000F6DF: mov     [rsp+58h+var_20], 4
 * 00000001C000F6E8: mov     [rsp+58h+var_28], rdx
 * 00000001C000F6ED: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F6F5: mov     [rsp+58h+var_30], 8
 * 00000001C000F6FE: mov     [rsp+58h+var_38], rdx
 * 00000001C000F703: mov     edx, 2Bh ; '+'
 * 00000001C000F708: movzx   r9d, bp
 * 00000001C000F70C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F712: nop
 * 00000001C000F713: jmp     loc_1C0009212
 */
