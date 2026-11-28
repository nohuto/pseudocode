/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0006D60
 * Callers:
 *     HIDSM_SendingD0OnS0 @ 0x1C00029E0 (HIDSM_SendingD0OnS0.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0002A80 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpFdoPowerCompletion @ 0x1C00039D0 (HidpFdoPowerCompletion.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0006D08 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C0009590 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0009610 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0009680 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpGetDeviceFlags @ 0x1C0009C70 (HidpGetDeviceFlags.c)
 *     HidpSetMaxReportSize @ 0x1C000A8B0 (HidpSetMaxReportSize.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C000ABD0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HIDSM_WaitingForIdleCallback @ 0x1C000B510 (HIDSM_WaitingForIdleCallback.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001A500 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C001B034 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001C774 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001CFFC (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C002E960 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0006D60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006D60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006D60: mov     [rsp+arg_0], rbx
 * 00000001C0006D65: mov     [rsp+arg_8], rbp
 * 00000001C0006D6A: mov     [rsp+arg_10], rsi
 * 00000001C0006D6F: mov     [rsp+arg_18], rdi
 * 00000001C0006D74: push    r15
 * 00000001C0006D76: sub     rsp, 40h
 * 00000001C0006D7A: mov     ebx, r8d
 * 00000001C0006D7D: mov     r15, rcx
 * 00000001C0006D80: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006D87: movzx   ebp, r9w
 * 00000001C0006D8B: mov     edi, r8d
 * 00000001C0006D8E: movzx   esi, dl
 * 00000001C0006D91: shr     rdi, 10h
 * 00000001C0006D95: lea     r11d, [rbx-1]
 * 00000001C0006D99: mov     r8d, r11d
 * 00000001C0006D9C: and     r11d, 1Fh
 * 00000001C0006DA0: shr     r8, 5
 * 00000001C0006DA4: and     r8d, 7FFh
 * 00000001C0006DAB: lea     rax, [rdi+rdi*4]
 * 00000001C0006DAF: lea     r10, [r8+rax*4]
 * 00000001C0006DB3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006DB8: bt      eax, r11d
 * 00000001C0006DBC: jb      loc_1C000F8AA
 * 00000001C0006DC2: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006DC7: lea     rax, [rsp+48h+arg_28]
 * 00000001C0006DCC: mov     [rsp+48h+var_10], 0
 * 00000001C0006DD5: mov     r8d, ebx
 * 00000001C0006DD8: mov     [rsp+48h+var_18], 8
 * 00000001C0006DE1: mov     rcx, r15
 * 00000001C0006DE4: mov     [rsp+48h+var_20], rax
 * 00000001C0006DE9: movzx   edx, sil
 * 00000001C0006DED: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006DF2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006DF9: nop     dword ptr [rax+rax+00h]
 * 00000001C0006DFE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006E03: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006E08: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006E0D: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0006E12: add     rsp, 40h
 * 00000001C0006E16: pop     r15
 * 00000001C0006E18: retn
 * 00000001C000F8AA: lea     rax, [rdi+rdi*4]
 * 00000001C000F8AE: shl     rax, 4
 * 00000001C000F8B2: add     rcx, rax
 * 00000001C000F8B5: cmp     [rcx+29h], sil
 * 00000001C000F8B9: jb      loc_1C0006DC2
 * 00000001C000F8BF: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000F8C6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000F8CB: mov     r8, [rsp+48h+arg_20]
 * 00000001C000F8D0: mov     rcx, [rcx+18h]
 * 00000001C000F8D4: mov     [rsp+48h+var_18], 0
 * 00000001C000F8DD: mov     [rsp+48h+var_20], 8
 * 00000001C000F8E6: mov     [rsp+48h+var_28], rdx
 * 00000001C000F8EB: mov     edx, 2Bh ; '+'
 * 00000001C000F8F0: movzx   r9d, bp
 * 00000001C000F8F4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F8FA: nop
 * 00000001C000F8FB: jmp     loc_1C0006DC2
 */
