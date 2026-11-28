/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C0006570
 * Callers:
 *     HidpPdoPower @ 0x1C0004640 (HidpPdoPower.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CF0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F350 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001F580 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C0006570
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006570
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006570: mov     [rsp+arg_0], rbx
 * 00000001C0006575: mov     [rsp+arg_8], rbp
 * 00000001C000657A: mov     [rsp+arg_10], rsi
 * 00000001C000657F: mov     [rsp+arg_18], rdi
 * 00000001C0006584: push    r15
 * 00000001C0006586: sub     rsp, 70h
 * 00000001C000658A: mov     ebx, r8d
 * 00000001C000658D: mov     r15, rcx
 * 00000001C0006590: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006597: mov     edi, r8d
 * 00000001C000659A: shr     rdi, 10h
 * 00000001C000659E: lea     r11d, [rbx-1]
 * 00000001C00065A2: movzx   ebp, r9w
 * 00000001C00065A6: mov     r8d, r11d
 * 00000001C00065A9: movzx   esi, dl
 * 00000001C00065AC: shr     r8, 5
 * 00000001C00065B0: and     r11d, 1Fh
 * 00000001C00065B4: and     r8d, 7FFh
 * 00000001C00065BB: lea     rax, [rdi+rdi*4]
 * 00000001C00065BF: lea     r10, [r8+rax*4]
 * 00000001C00065C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00065C8: bt      eax, r11d
 * 00000001C00065CC: jb      loc_1C001286E
 * 00000001C00065D2: mov     r9, [rsp+78h+arg_20]
 * 00000001C00065DA: lea     rax, [rsp+78h+arg_40]
 * 00000001C00065E2: mov     [rsp+78h+var_10], 0
 * 00000001C00065EB: mov     r8d, ebx
 * 00000001C00065EE: mov     [rsp+78h+var_18], 8
 * 00000001C00065F7: mov     edx, esi
 * 00000001C00065F9: mov     [rsp+78h+var_20], rax
 * 00000001C00065FE: mov     rcx, r15
 * 00000001C0006601: mov     [rsp+78h+var_28], 8
 * 00000001C000660A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006612: mov     [rsp+78h+var_30], rax
 * 00000001C0006617: lea     rax, [rsp+78h+arg_30]
 * 00000001C000661F: mov     [rsp+78h+var_38], 4
 * 00000001C0006628: mov     [rsp+78h+var_40], rax
 * 00000001C000662D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0006635: mov     [rsp+78h+var_48], 8
 * 00000001C000663E: mov     [rsp+78h+var_50], rax
 * 00000001C0006643: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0006648: call    cs:__imp_WppAutoLogTrace
 * 00000001C000664F: nop     dword ptr [rax+rax+00h]
 * 00000001C0006654: lea     r11, [rsp+78h+var_8]
 * 00000001C0006659: mov     rbx, [r11+10h]
 * 00000001C000665D: mov     rbp, [r11+18h]
 * 00000001C0006661: mov     rsi, [r11+20h]
 * 00000001C0006665: mov     rdi, [r11+28h]
 * 00000001C0006669: mov     rsp, r11
 * 00000001C000666C: pop     r15
 * 00000001C000666E: retn
 * 00000001C001286E: lea     rax, [rdi+rdi*4]
 * 00000001C0012872: shl     rax, 4
 * 00000001C0012876: add     rcx, rax
 * 00000001C0012879: cmp     [rcx+29h], sil
 * 00000001C001287D: jb      loc_1C00065D2
 * 00000001C0012883: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001288A: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0012892: mov     r8, [rsp+78h+arg_20]
 * 00000001C001289A: mov     r9d, ebp
 * 00000001C001289D: mov     rcx, [rcx+18h]
 * 00000001C00128A1: mov     [rsp+78h+var_18], 0
 * 00000001C00128AA: mov     [rsp+78h+var_20], 8
 * 00000001C00128B3: mov     [rsp+78h+var_28], rdx
 * 00000001C00128B8: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00128C0: mov     [rsp+78h+var_30], 8
 * 00000001C00128C9: mov     [rsp+78h+var_38], rdx
 * 00000001C00128CE: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00128D6: mov     [rsp+78h+var_40], 4
 * 00000001C00128DF: mov     [rsp+78h+var_48], rdx
 * 00000001C00128E4: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00128EC: mov     [rsp+78h+var_50], 8
 * 00000001C00128F5: mov     [rsp+78h+var_58], rdx
 * 00000001C00128FA: mov     edx, 2Bh ; '+'
 * 00000001C00128FF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012905: nop
 * 00000001C0012906: jmp     loc_1C00065D2
 */
