/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C000B5EC
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0018F00 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C000B5EC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B5EC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B5EC: mov     [rsp+arg_0], rbx
 * 00000001C000B5F1: mov     [rsp+arg_8], rbp
 * 00000001C000B5F6: mov     [rsp+arg_10], rsi
 * 00000001C000B5FB: push    rdi
 * 00000001C000B5FC: push    r14
 * 00000001C000B5FE: push    r15
 * 00000001C000B600: sub     rsp, 70h
 * 00000001C000B604: mov     r14d, r8d
 * 00000001C000B607: mov     sil, dl
 * 00000001C000B60A: mov     edi, r8d
 * 00000001C000B60D: movzx   ebp, r9w
 * 00000001C000B611: shr     rdi, 10h
 * 00000001C000B615: mov     r15, rcx
 * 00000001C000B618: lea     ebx, [r14-1]
 * 00000001C000B61C: mov     r10d, ebx
 * 00000001C000B61F: and     ebx, 1Fh
 * 00000001C000B622: shr     r10, 5
 * 00000001C000B626: lea     rax, [rdi+rdi*4]
 * 00000001C000B62A: and     r10d, 7FFh
 * 00000001C000B631: mov     edx, ebx
 * 00000001C000B633: mov     ebx, 8
 * 00000001C000B638: lea     r11, [r10+rax*4]
 * 00000001C000B63C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000B643: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000B648: bt      eax, edx
 * 00000001C000B64B: jnb     loc_1C000B6D2
 * 00000001C000B651: lea     rcx, [rdi+rdi*4]
 * 00000001C000B655: add     rcx, rcx
 * 00000001C000B658: cmp     [r10+rcx*8+29h], sil
 * 00000001C000B65D: jb      short loc_1C000B6D2
 * 00000001C000B65F: and     [rsp+88h+var_28], 0
 * 00000001C000B665: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000B66D: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000B674: mov     r8, [rsp+88h+arg_20]
 * 00000001C000B67C: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000B681: mov     [rsp+88h+var_30], rbx
 * 00000001C000B686: mov     [rsp+88h+var_38], rdx
 * 00000001C000B68B: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000B693: mov     [rsp+88h+var_40], rbx
 * 00000001C000B698: mov     [rsp+88h+var_48], rdx
 * 00000001C000B69D: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000B6A5: mov     [rsp+88h+var_50], 4
 * 00000001C000B6AE: mov     [rsp+88h+var_58], rdx
 * 00000001C000B6B3: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000B6BB: mov     [rsp+88h+var_60], rbx
 * 00000001C000B6C0: mov     [rsp+88h+var_68], rdx
 * 00000001C000B6C5: lea     edx, [rbx+23h]
 * 00000001C000B6C8: movzx   r9d, r9w
 * 00000001C000B6CC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B6D2: and     [rsp+88h+var_20], 0
 * 00000001C000B6D8: lea     rax, [rsp+88h+arg_40]
 * 00000001C000B6E0: mov     r9, [rsp+88h+arg_20]
 * 00000001C000B6E8: mov     r8d, r14d
 * 00000001C000B6EB: mov     [rsp+88h+var_28], rbx
 * 00000001C000B6F0: mov     rcx, r15
 * 00000001C000B6F3: mov     [rsp+88h+var_30], rax
 * 00000001C000B6F8: lea     rax, [rsp+88h+arg_38]
 * 00000001C000B700: mov     [rsp+88h+var_38], rbx
 * 00000001C000B705: mov     [rsp+88h+var_40], rax
 * 00000001C000B70A: lea     rax, [rsp+88h+arg_30]
 * 00000001C000B712: mov     [rsp+88h+var_48], 4
 * 00000001C000B71B: mov     [rsp+88h+var_50], rax
 * 00000001C000B720: lea     rax, [rsp+88h+arg_28]
 * 00000001C000B728: mov     [rsp+88h+var_58], rbx
 * 00000001C000B72D: mov     [rsp+88h+var_60], rax
 * 00000001C000B732: movzx   edx, sil
 * 00000001C000B736: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000B73B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B741: lea     r11, [rsp+88h+var_18]
 * 00000001C000B746: mov     rbx, [r11+20h]
 * 00000001C000B74A: mov     rbp, [r11+28h]
 * 00000001C000B74E: mov     rsi, [r11+30h]
 * 00000001C000B752: mov     rsp, r11
 * 00000001C000B755: pop     r15
 * 00000001C000B757: pop     r14
 * 00000001C000B759: pop     rdi
 * 00000001C000B75A: retn
 */
