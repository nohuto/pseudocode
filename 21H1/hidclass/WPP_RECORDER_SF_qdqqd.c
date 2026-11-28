/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C0005F50
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 *     HidpCancelReadIrp @ 0x1C00052C0 (HidpCancelReadIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CF0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F350 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C001518C (CompleteAllPendingReadsForPdo.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001F580 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C0005F50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005F50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005F50: mov     [rsp+arg_0], rbx
 * 00000001C0005F55: mov     [rsp+arg_8], rbp
 * 00000001C0005F5A: mov     [rsp+arg_10], rsi
 * 00000001C0005F5F: mov     [rsp+arg_18], rdi
 * 00000001C0005F64: push    r15
 * 00000001C0005F66: sub     rsp, 80h
 * 00000001C0005F6D: mov     ebx, r8d
 * 00000001C0005F70: mov     r15, rcx
 * 00000001C0005F73: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005F7A: mov     edi, r8d
 * 00000001C0005F7D: shr     rdi, 10h
 * 00000001C0005F81: lea     r11d, [rbx-1]
 * 00000001C0005F85: movzx   ebp, r9w
 * 00000001C0005F89: mov     r8d, r11d
 * 00000001C0005F8C: movzx   esi, dl
 * 00000001C0005F8F: shr     r8, 5
 * 00000001C0005F93: and     r11d, 1Fh
 * 00000001C0005F97: and     r8d, 7FFh
 * 00000001C0005F9E: lea     rax, [rdi+rdi*4]
 * 00000001C0005FA2: lea     r10, [r8+rax*4]
 * 00000001C0005FA6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005FAB: bt      eax, r11d
 * 00000001C0005FAF: jb      loc_1C00127BA
 * 00000001C0005FB5: mov     r9, [rsp+88h+arg_20]
 * 00000001C0005FBD: lea     rax, [rsp+88h+arg_48]
 * 00000001C0005FC5: mov     [rsp+88h+var_10], 0
 * 00000001C0005FCE: mov     r8d, ebx
 * 00000001C0005FD1: mov     [rsp+88h+var_18], 4
 * 00000001C0005FDA: mov     edx, esi
 * 00000001C0005FDC: mov     [rsp+88h+var_20], rax
 * 00000001C0005FE1: mov     rcx, r15
 * 00000001C0005FE4: mov     [rsp+88h+var_28], 8
 * 00000001C0005FED: lea     rax, [rsp+88h+arg_40]
 * 00000001C0005FF5: mov     [rsp+88h+var_30], rax
 * 00000001C0005FFA: lea     rax, [rsp+88h+arg_38]
 * 00000001C0006002: mov     [rsp+88h+var_38], 8
 * 00000001C000600B: mov     [rsp+88h+var_40], rax
 * 00000001C0006010: lea     rax, [rsp+88h+arg_30]
 * 00000001C0006018: mov     [rsp+88h+var_48], 4
 * 00000001C0006021: mov     [rsp+88h+var_50], rax
 * 00000001C0006026: lea     rax, [rsp+88h+arg_28]
 * 00000001C000602E: mov     [rsp+88h+var_58], 8
 * 00000001C0006037: mov     [rsp+88h+var_60], rax
 * 00000001C000603C: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0006041: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006048: nop     dword ptr [rax+rax+00h]
 * 00000001C000604D: lea     r11, [rsp+88h+var_8]
 * 00000001C0006055: mov     rbx, [r11+10h]
 * 00000001C0006059: mov     rbp, [r11+18h]
 * 00000001C000605D: mov     rsi, [r11+20h]
 * 00000001C0006061: mov     rdi, [r11+28h]
 * 00000001C0006065: mov     rsp, r11
 * 00000001C0006068: pop     r15
 * 00000001C000606A: retn
 * 00000001C00127BA: lea     rax, [rdi+rdi*4]
 * 00000001C00127BE: shl     rax, 4
 * 00000001C00127C2: add     rcx, rax
 * 00000001C00127C5: cmp     [rcx+29h], sil
 * 00000001C00127C9: jb      loc_1C0005FB5
 * 00000001C00127CF: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00127D6: lea     rdx, [rsp+88h+arg_48]
 * 00000001C00127DE: mov     r8, [rsp+88h+arg_20]
 * 00000001C00127E6: mov     r9d, ebp
 * 00000001C00127E9: mov     rcx, [rcx+18h]
 * 00000001C00127ED: mov     [rsp+88h+var_18], 0
 * 00000001C00127F6: mov     [rsp+88h+var_20], 4
 * 00000001C00127FF: mov     [rsp+88h+var_28], rdx
 * 00000001C0012804: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001280C: mov     [rsp+88h+var_30], 8
 * 00000001C0012815: mov     [rsp+88h+var_38], rdx
 * 00000001C001281A: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0012822: mov     [rsp+88h+var_40], 8
 * 00000001C001282B: mov     [rsp+88h+var_48], rdx
 * 00000001C0012830: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0012838: mov     [rsp+88h+var_50], 4
 * 00000001C0012841: mov     [rsp+88h+var_58], rdx
 * 00000001C0012846: lea     rdx, [rsp+88h+arg_28]
 * 00000001C001284E: mov     [rsp+88h+var_60], 8
 * 00000001C0012857: mov     [rsp+88h+var_68], rdx
 * 00000001C001285C: mov     edx, 2Bh ; '+'
 * 00000001C0012861: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012867: nop
 * 00000001C0012868: jmp     loc_1C0005FB5
 */
