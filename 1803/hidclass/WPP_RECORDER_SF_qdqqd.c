/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C00071B8 (CompleteAllPendingReadsForPdo.c)
 *     HidpCancelReadIrp @ 0x1C000AD10 (HidpCancelReadIrp.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0018F00 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002BD0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002BD0: mov     [rsp+arg_0], rbx
 * 00000001C0002BD5: mov     [rsp+arg_8], rbp
 * 00000001C0002BDA: mov     [rsp+arg_10], rsi
 * 00000001C0002BDF: mov     [rsp+arg_18], rdi
 * 00000001C0002BE4: push    r15
 * 00000001C0002BE6: sub     rsp, 80h
 * 00000001C0002BED: mov     ebx, r8d
 * 00000001C0002BF0: mov     r15, rcx
 * 00000001C0002BF3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002BFA: movzx   ebp, r9w
 * 00000001C0002BFE: mov     edi, r8d
 * 00000001C0002C01: movzx   esi, dl
 * 00000001C0002C04: shr     rdi, 10h
 * 00000001C0002C08: lea     r11d, [rbx-1]
 * 00000001C0002C0C: mov     r8d, r11d
 * 00000001C0002C0F: and     r11d, 1Fh
 * 00000001C0002C13: shr     r8, 5
 * 00000001C0002C17: and     r8d, 7FFh
 * 00000001C0002C1E: lea     rax, [rdi+rdi*4]
 * 00000001C0002C22: lea     r10, [r8+rax*4]
 * 00000001C0002C26: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0002C2B: bt      eax, r11d
 * 00000001C0002C2F: jb      loc_1C00058F2
 * 00000001C0002C35: mov     r9, [rsp+88h+arg_20]
 * 00000001C0002C3D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0002C45: mov     [rsp+88h+var_10], 0
 * 00000001C0002C4E: mov     r8d, ebx
 * 00000001C0002C51: mov     [rsp+88h+var_18], 4
 * 00000001C0002C5A: mov     rcx, r15
 * 00000001C0002C5D: mov     [rsp+88h+var_20], rax
 * 00000001C0002C62: lea     rax, [rsp+88h+arg_40]
 * 00000001C0002C6A: mov     [rsp+88h+var_28], 8
 * 00000001C0002C73: mov     [rsp+88h+var_30], rax
 * 00000001C0002C78: lea     rax, [rsp+88h+arg_38]
 * 00000001C0002C80: mov     [rsp+88h+var_38], 8
 * 00000001C0002C89: mov     [rsp+88h+var_40], rax
 * 00000001C0002C8E: lea     rax, [rsp+88h+arg_30]
 * 00000001C0002C96: mov     [rsp+88h+var_48], 4
 * 00000001C0002C9F: mov     [rsp+88h+var_50], rax
 * 00000001C0002CA4: lea     rax, [rsp+88h+arg_28]
 * 00000001C0002CAC: mov     [rsp+88h+var_58], 8
 * 00000001C0002CB5: mov     [rsp+88h+var_60], rax
 * 00000001C0002CBA: movzx   edx, sil
 * 00000001C0002CBE: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0002CC3: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002CC9: lea     r11, [rsp+88h+var_8]
 * 00000001C0002CD1: mov     rbx, [r11+10h]
 * 00000001C0002CD5: mov     rbp, [r11+18h]
 * 00000001C0002CD9: mov     rsi, [r11+20h]
 * 00000001C0002CDD: mov     rdi, [r11+28h]
 * 00000001C0002CE1: mov     rsp, r11
 * 00000001C0002CE4: pop     r15
 * 00000001C0002CE6: retn
 * 00000001C00058F2: lea     rax, [rdi+rdi*4]
 * 00000001C00058F6: shl     rax, 4
 * 00000001C00058FA: add     rcx, rax
 * 00000001C00058FD: cmp     [rcx+29h], sil
 * 00000001C0005901: jb      loc_1C0002C35
 * 00000001C0005907: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000590E: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0005916: mov     r8, [rsp+88h+arg_20]
 * 00000001C000591E: mov     rcx, [rcx+18h]
 * 00000001C0005922: mov     [rsp+88h+var_18], 0
 * 00000001C000592B: mov     [rsp+88h+var_20], 4
 * 00000001C0005934: mov     [rsp+88h+var_28], rdx
 * 00000001C0005939: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0005941: mov     [rsp+88h+var_30], 8
 * 00000001C000594A: mov     [rsp+88h+var_38], rdx
 * 00000001C000594F: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0005957: mov     [rsp+88h+var_40], 8
 * 00000001C0005960: mov     [rsp+88h+var_48], rdx
 * 00000001C0005965: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000596D: mov     [rsp+88h+var_50], 4
 * 00000001C0005976: mov     [rsp+88h+var_58], rdx
 * 00000001C000597B: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0005983: mov     [rsp+88h+var_60], 8
 * 00000001C000598C: mov     [rsp+88h+var_68], rdx
 * 00000001C0005991: mov     edx, 2Bh ; '+'
 * 00000001C0005996: movzx   r9d, bp
 * 00000001C000599A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00059A0: nop
 * 00000001C00059A1: jmp     loc_1C0002C35
 */
