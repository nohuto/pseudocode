/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C000FD5C
 * Callers:
 *     HidpWaitForSignal @ 0x1C000D18C (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C000FD5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FD5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FD5C: mov     [rsp+arg_0], rbx
 * 00000001C000FD61: mov     [rsp+arg_8], rsi
 * 00000001C000FD66: mov     [rsp+arg_10], rdi
 * 00000001C000FD6B: push    r12
 * 00000001C000FD6D: sub     rsp, 70h
 * 00000001C000FD71: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000FD78: lea     r8, aNull_0; "NULL"
 * 00000001C000FD7F: mov     rdi, [rsp+78h+arg_40]
 * 00000001C000FD87: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000FD8B: mov     rsi, rcx
 * 00000001C000FD8E: mov     eax, [rdx+2Ch]
 * 00000001C000FD91: lea     r9d, [rbx+43h]
 * 00000001C000FD95: lea     r12d, [rbx+9]
 * 00000001C000FD99: test    al, 2
 * 00000001C000FD9B: jz      loc_1C000FE4B
 * 00000001C000FDA1: cmp     byte ptr [rdx+29h], 2
 * 00000001C000FDA5: jb      loc_1C000FE4B
 * 00000001C000FDAB: test    rdi, rdi
 * 00000001C000FDAE: jz      short loc_1C000FDC1
 * 00000001C000FDB0: mov     rcx, rbx
 * 00000001C000FDB3: inc     rcx
 * 00000001C000FDB6: cmp     byte ptr [rdi+rcx], 0
 * 00000001C000FDBA: jnz     short loc_1C000FDB3
 * 00000001C000FDBC: inc     rcx
 * 00000001C000FDBF: jmp     short loc_1C000FDC6
 * 00000001C000FDC1: mov     ecx, 5
 * 00000001C000FDC6: test    rdi, rdi
 * 00000001C000FDC9: mov     rax, rdi
 * 00000001C000FDCC: mov     edx, 2Bh ; '+'
 * 00000001C000FDD1: cmovz   rax, r8
 * 00000001C000FDD5: and     [rsp+78h+var_18], 0
 * 00000001C000FDDB: mov     [rsp+78h+var_20], rcx
 * 00000001C000FDE0: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FDE7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FDEE: mov     [rsp+78h+var_28], rax
 * 00000001C000FDF3: lea     rax, [rsp+78h+arg_38]
 * 00000001C000FDFB: mov     [rsp+78h+var_30], r12
 * 00000001C000FE00: mov     [rsp+78h+var_38], rax
 * 00000001C000FE05: lea     rax, [rsp+78h+arg_30]
 * 00000001C000FE0D: mov     rcx, [rcx+18h]
 * 00000001C000FE11: mov     [rsp+78h+var_40], 4
 * 00000001C000FE1A: mov     [rsp+78h+var_48], rax
 * 00000001C000FE1F: lea     rax, [rsp+78h+arg_28]
 * 00000001C000FE27: mov     [rsp+78h+var_50], r12
 * 00000001C000FE2C: mov     [rsp+78h+var_58], rax
 * 00000001C000FE31: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000FE38: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FE3E: lea     r8, aNull_0; "NULL"
 * 00000001C000FE45: mov     r9d, 42h ; 'B'
 * 00000001C000FE4B: test    rdi, rdi
 * 00000001C000FE4E: jz      short loc_1C000FE5E
 * 00000001C000FE50: inc     rbx
 * 00000001C000FE53: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000FE57: jnz     short loc_1C000FE50
 * 00000001C000FE59: inc     rbx
 * 00000001C000FE5C: jmp     short loc_1C000FE63
 * 00000001C000FE5E: mov     ebx, 5
 * 00000001C000FE63: test    rdi, rdi
 * 00000001C000FE66: lea     rax, [rsp+78h+arg_38]
 * 00000001C000FE6E: mov     edx, 2
 * 00000001C000FE73: mov     rcx, rsi
 * 00000001C000FE76: cmovz   rdi, r8
 * 00000001C000FE7A: and     [rsp+78h+var_10], 0
 * 00000001C000FE80: mov     [rsp+78h+var_18], rbx
 * 00000001C000FE85: mov     r8d, edx
 * 00000001C000FE88: mov     [rsp+78h+var_20], rdi
 * 00000001C000FE8D: mov     [rsp+78h+var_28], r12
 * 00000001C000FE92: mov     [rsp+78h+var_30], rax
 * 00000001C000FE97: lea     rax, [rsp+78h+arg_30]
 * 00000001C000FE9F: mov     [rsp+78h+var_38], 4
 * 00000001C000FEA8: mov     [rsp+78h+var_40], rax
 * 00000001C000FEAD: lea     rax, [rsp+78h+arg_28]
 * 00000001C000FEB5: mov     [rsp+78h+var_48], r12
 * 00000001C000FEBA: mov     [rsp+78h+var_50], rax
 * 00000001C000FEBF: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C000FEC5: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FECC: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FED2: lea     r11, [rsp+78h+var_8]
 * 00000001C000FED7: mov     rbx, [r11+10h]
 * 00000001C000FEDB: mov     rsi, [r11+18h]
 * 00000001C000FEDF: mov     rdi, [r11+20h]
 * 00000001C000FEE3: mov     rsp, r11
 * 00000001C000FEE6: pop     r12
 * 00000001C000FEE8: retn
 */
