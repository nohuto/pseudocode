/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C000C530
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C00055C4 (HidpProcessInterruptReport.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005994 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C0008D60 (HidpSubmitInterruptRead.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F620 (HidpFdoSendIdleIrpWorker.c)
 *     PolledReadCancelRoutine @ 0x1C001AD70 (PolledReadCancelRoutine.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001E574 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C001E770 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001EA10 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001EF60 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001F14C (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001F348 (HidpFdoDrainDevicePresenceNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C000C530
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C530
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C530: mov     [rsp+arg_0], rbx
 * 00000001C000C535: mov     [rsp+arg_8], rbp
 * 00000001C000C53A: mov     [rsp+arg_10], rsi
 * 00000001C000C53F: push    rdi
 * 00000001C000C540: push    r14
 * 00000001C000C542: push    r15
 * 00000001C000C544: sub     rsp, 60h
 * 00000001C000C548: mov     r14d, r8d
 * 00000001C000C54B: mov     r15, rcx
 * 00000001C000C54E: mov     edi, r8d
 * 00000001C000C551: shr     rdi, 10h
 * 00000001C000C555: movzx   esi, dl
 * 00000001C000C558: lea     ebx, [r14-1]
 * 00000001C000C55C: movzx   ebp, r9w
 * 00000001C000C560: mov     r10d, ebx
 * 00000001C000C563: and     ebx, 1Fh
 * 00000001C000C566: shr     r10, 5
 * 00000001C000C56A: lea     rax, [rdi+rdi*4]
 * 00000001C000C56E: and     r10d, 7FFh
 * 00000001C000C575: mov     edx, ebx
 * 00000001C000C577: mov     ebx, 8
 * 00000001C000C57C: lea     r11, [r10+rax*4]
 * 00000001C000C580: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000C587: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000C58C: bt      eax, edx
 * 00000001C000C58F: jb      loc_1C0013B36
 * 00000001C000C595: and     [rsp+78h+var_20], 0
 * 00000001C000C59B: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C5A3: mov     r9, [rsp+78h+arg_20]
 * 00000001C000C5AB: mov     r8d, r14d
 * 00000001C000C5AE: mov     [rsp+78h+var_28], 4
 * 00000001C000C5B7: mov     edx, esi
 * 00000001C000C5B9: mov     [rsp+78h+var_30], rax
 * 00000001C000C5BE: mov     rcx, r15
 * 00000001C000C5C1: mov     [rsp+78h+var_38], rbx
 * 00000001C000C5C6: lea     rax, [rsp+78h+arg_30]
 * 00000001C000C5CE: mov     [rsp+78h+var_40], rax
 * 00000001C000C5D3: lea     rax, [rsp+78h+arg_28]
 * 00000001C000C5DB: mov     [rsp+78h+var_48], rbx
 * 00000001C000C5E0: mov     [rsp+78h+var_50], rax
 * 00000001C000C5E5: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000C5EA: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C5F1: nop     dword ptr [rax+rax+00h]
 * 00000001C000C5F6: lea     r11, [rsp+78h+var_18]
 * 00000001C000C5FB: mov     rbx, [r11+20h]
 * 00000001C000C5FF: mov     rbp, [r11+28h]
 * 00000001C000C603: mov     rsi, [r11+30h]
 * 00000001C000C607: mov     rsp, r11
 * 00000001C000C60A: pop     r15
 * 00000001C000C60C: pop     r14
 * 00000001C000C60E: pop     rdi
 * 00000001C000C60F: retn
 * 00000001C0013B36: lea     rcx, [rdi+rdi*4]
 * 00000001C0013B3A: add     rcx, rcx
 * 00000001C0013B3D: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013B42: jb      loc_1C000C595
 * 00000001C0013B48: and     [rsp+78h+var_28], 0
 * 00000001C0013B4E: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0013B56: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013B5D: mov     r9d, ebp
 * 00000001C0013B60: mov     r8, [rsp+78h+arg_20]
 * 00000001C0013B68: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013B6D: mov     [rsp+78h+var_30], 4
 * 00000001C0013B76: mov     [rsp+78h+var_38], rdx
 * 00000001C0013B7B: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0013B83: mov     [rsp+78h+var_40], rbx
 * 00000001C0013B88: mov     [rsp+78h+var_48], rdx
 * 00000001C0013B8D: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0013B95: mov     [rsp+78h+var_50], rbx
 * 00000001C0013B9A: mov     [rsp+78h+var_58], rdx
 * 00000001C0013B9F: mov     edx, 2Bh ; '+'
 * 00000001C0013BA4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013BAA: nop
 * 00000001C0013BAB: jmp     loc_1C000C595
 */
