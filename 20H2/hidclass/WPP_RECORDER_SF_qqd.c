/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C000C980
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C00055B4 (HidpProcessInterruptReport.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005984 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C00091B0 (HidpSubmitInterruptRead.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000FA70 (HidpFdoSendIdleIrpWorker.c)
 *     PolledReadCancelRoutine @ 0x1C001D2D0 (PolledReadCancelRoutine.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020CF4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020FE0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021320 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C0021934 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021B20 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021D1C (HidpFdoDrainDevicePresenceNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C000C980
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C980
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C980: mov     [rsp+arg_0], rbx
 * 00000001C000C985: mov     [rsp+arg_8], rbp
 * 00000001C000C98A: mov     [rsp+arg_10], rsi
 * 00000001C000C98F: push    rdi
 * 00000001C000C990: push    r14
 * 00000001C000C992: push    r15
 * 00000001C000C994: sub     rsp, 60h
 * 00000001C000C998: mov     r14d, r8d
 * 00000001C000C99B: mov     r15, rcx
 * 00000001C000C99E: mov     edi, r8d
 * 00000001C000C9A1: shr     rdi, 10h
 * 00000001C000C9A5: movzx   esi, dl
 * 00000001C000C9A8: lea     ebx, [r14-1]
 * 00000001C000C9AC: movzx   ebp, r9w
 * 00000001C000C9B0: mov     r10d, ebx
 * 00000001C000C9B3: and     ebx, 1Fh
 * 00000001C000C9B6: shr     r10, 5
 * 00000001C000C9BA: lea     rax, [rdi+rdi*4]
 * 00000001C000C9BE: and     r10d, 7FFh
 * 00000001C000C9C5: mov     edx, ebx
 * 00000001C000C9C7: mov     ebx, 8
 * 00000001C000C9CC: lea     r11, [r10+rax*4]
 * 00000001C000C9D0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000C9D7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000C9DC: bt      eax, edx
 * 00000001C000C9DF: jb      loc_1C0015DB4
 * 00000001C000C9E5: and     [rsp+78h+var_20], 0
 * 00000001C000C9EB: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C9F3: mov     r9, [rsp+78h+arg_20]
 * 00000001C000C9FB: mov     r8d, r14d
 * 00000001C000C9FE: mov     [rsp+78h+var_28], 4
 * 00000001C000CA07: mov     edx, esi
 * 00000001C000CA09: mov     [rsp+78h+var_30], rax
 * 00000001C000CA0E: mov     rcx, r15
 * 00000001C000CA11: mov     [rsp+78h+var_38], rbx
 * 00000001C000CA16: lea     rax, [rsp+78h+arg_30]
 * 00000001C000CA1E: mov     [rsp+78h+var_40], rax
 * 00000001C000CA23: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CA2B: mov     [rsp+78h+var_48], rbx
 * 00000001C000CA30: mov     [rsp+78h+var_50], rax
 * 00000001C000CA35: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000CA3A: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CA41: nop     dword ptr [rax+rax+00h]
 * 00000001C000CA46: lea     r11, [rsp+78h+var_18]
 * 00000001C000CA4B: mov     rbx, [r11+20h]
 * 00000001C000CA4F: mov     rbp, [r11+28h]
 * 00000001C000CA53: mov     rsi, [r11+30h]
 * 00000001C000CA57: mov     rsp, r11
 * 00000001C000CA5A: pop     r15
 * 00000001C000CA5C: pop     r14
 * 00000001C000CA5E: pop     rdi
 * 00000001C000CA5F: retn
 * 00000001C0015DB4: lea     rcx, [rdi+rdi*4]
 * 00000001C0015DB8: add     rcx, rcx
 * 00000001C0015DBB: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015DC0: jb      loc_1C000C9E5
 * 00000001C0015DC6: and     [rsp+78h+var_28], 0
 * 00000001C0015DCC: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0015DD4: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015DDB: mov     r9d, ebp
 * 00000001C0015DDE: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015DE6: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015DEB: mov     [rsp+78h+var_30], 4
 * 00000001C0015DF4: mov     [rsp+78h+var_38], rdx
 * 00000001C0015DF9: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015E01: mov     [rsp+78h+var_40], rbx
 * 00000001C0015E06: mov     [rsp+78h+var_48], rdx
 * 00000001C0015E0B: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015E13: mov     [rsp+78h+var_50], rbx
 * 00000001C0015E18: mov     [rsp+78h+var_58], rdx
 * 00000001C0015E1D: mov     edx, 2Bh ; '+'
 * 00000001C0015E22: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015E28: nop
 * 00000001C0015E29: jmp     loc_1C000C9E5
 */
