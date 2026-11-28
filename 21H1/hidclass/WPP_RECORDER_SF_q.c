/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C000C320
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C70 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F90 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005BD0 (HIDSM_SendingD0OnS0.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C000C2B4 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpGetDeviceFlags @ 0x1C000D8F0 (HidpGetDeviceFlags.c)
 *     HidpSetMaxReportSize @ 0x1C000E9C0 (HidpSetMaxReportSize.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C000F920 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x1C000F9D4 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000FAC0 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000FB90 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001C3AC (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001CCB0 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C001D97C (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001EA10 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001F348 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C002EFA0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0032150 (AllocCollectionResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C0032540 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C000C320
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C320
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C320: mov     [rsp+arg_0], rbx
 * 00000001C000C325: mov     [rsp+arg_8], rbp
 * 00000001C000C32A: mov     [rsp+arg_10], rsi
 * 00000001C000C32F: mov     [rsp+arg_18], rdi
 * 00000001C000C334: push    r15
 * 00000001C000C336: sub     rsp, 40h
 * 00000001C000C33A: mov     ebx, r8d
 * 00000001C000C33D: mov     r15, rcx
 * 00000001C000C340: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000C347: mov     edi, r8d
 * 00000001C000C34A: shr     rdi, 10h
 * 00000001C000C34E: lea     r11d, [rbx-1]
 * 00000001C000C352: movzx   ebp, r9w
 * 00000001C000C356: mov     r8d, r11d
 * 00000001C000C359: movzx   esi, dl
 * 00000001C000C35C: shr     r8, 5
 * 00000001C000C360: and     r11d, 1Fh
 * 00000001C000C364: and     r8d, 7FFh
 * 00000001C000C36B: lea     rax, [rdi+rdi*4]
 * 00000001C000C36F: lea     r10, [r8+rax*4]
 * 00000001C000C373: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C378: bt      eax, r11d
 * 00000001C000C37C: jb      loc_1C0013AD2
 * 00000001C000C382: mov     r9, [rsp+48h+arg_20]
 * 00000001C000C387: lea     rax, [rsp+48h+arg_28]
 * 00000001C000C38C: mov     [rsp+48h+var_10], 0
 * 00000001C000C395: mov     r8d, ebx
 * 00000001C000C398: mov     [rsp+48h+var_18], 8
 * 00000001C000C3A1: mov     edx, esi
 * 00000001C000C3A3: mov     [rsp+48h+var_20], rax
 * 00000001C000C3A8: mov     rcx, r15
 * 00000001C000C3AB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000C3B0: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C3B7: nop     dword ptr [rax+rax+00h]
 * 00000001C000C3BC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000C3C1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000C3C6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000C3CB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000C3D0: add     rsp, 40h
 * 00000001C000C3D4: pop     r15
 * 00000001C000C3D6: retn
 * 00000001C0013AD2: lea     rax, [rdi+rdi*4]
 * 00000001C0013AD6: shl     rax, 4
 * 00000001C0013ADA: add     rcx, rax
 * 00000001C0013ADD: cmp     [rcx+29h], sil
 * 00000001C0013AE1: jb      loc_1C000C382
 * 00000001C0013AE7: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013AEE: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0013AF3: mov     r8, [rsp+48h+arg_20]
 * 00000001C0013AF8: mov     r9d, ebp
 * 00000001C0013AFB: mov     rcx, [rcx+18h]
 * 00000001C0013AFF: mov     [rsp+48h+var_18], 0
 * 00000001C0013B08: mov     [rsp+48h+var_20], 8
 * 00000001C0013B11: mov     [rsp+48h+var_28], rdx
 * 00000001C0013B16: mov     edx, 2Bh ; '+'
 * 00000001C0013B1B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013B21: nop
 * 00000001C0013B22: jmp     loc_1C000C382
 */
