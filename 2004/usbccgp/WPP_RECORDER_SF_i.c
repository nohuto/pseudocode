/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0007730
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0007730
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007730
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007730: mov     [rsp+arg_0], rbx
 * 00000001C0007735: mov     [rsp+arg_8], rbp
 * 00000001C000773A: mov     [rsp+arg_10], rsi
 * 00000001C000773F: push    rdi
 * 00000001C0007740: sub     rsp, 40h
 * 00000001C0007744: mov     esi, r8d
 * 00000001C0007747: mov     rbp, rcx
 * 00000001C000774A: mov     ebx, r8d
 * 00000001C000774D: shr     rbx, 10h
 * 00000001C0007751: movzx   edi, r9w
 * 00000001C0007755: lea     r11d, [rsi-1]
 * 00000001C0007759: mov     edx, r11d
 * 00000001C000775C: and     r11d, 1Fh
 * 00000001C0007760: shr     rdx, 5
 * 00000001C0007764: lea     rax, [rbx+rbx*4]
 * 00000001C0007768: and     edx, 7FFh
 * 00000001C000776E: lea     r10, [rdx+rax*4]
 * 00000001C0007772: mov     edx, r11d
 * 00000001C0007775: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C000777C: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0007781: bt      eax, edx
 * 00000001C0007784: jb      loc_1C000FB34
 * 00000001C000778A: and     [rsp+48h+var_10], 0
 * 00000001C0007790: lea     rax, [rsp+48h+arg_28]
 * 00000001C0007795: mov     [rsp+48h+var_18], 8
 * 00000001C000779E: lea     r9, WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids
 * 00000001C00077A5: mov     [rsp+48h+var_20], rax
 * 00000001C00077AA: mov     r8d, esi
 * 00000001C00077AD: mov     edx, 2
 * 00000001C00077B2: mov     word ptr [rsp+48h+var_28], di
 * 00000001C00077B7: mov     rcx, rbp
 * 00000001C00077BA: call    cs:__imp_WppAutoLogTrace
 * 00000001C00077C1: nop     dword ptr [rax+rax+00h]
 * 00000001C00077C6: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00077CB: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00077D0: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00077D5: add     rsp, 40h
 * 00000001C00077D9: pop     rdi
 * 00000001C00077DA: retn
 * 00000001C000FB34: lea     rcx, [rbx+rbx*4]
 * 00000001C000FB38: add     rcx, rcx
 * 00000001C000FB3B: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000FB41: jb      loc_1C000778A
 * 00000001C000FB47: and     [rsp+48h+var_18], 0
 * 00000001C000FB4D: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000FB52: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C000FB59: lea     r8, WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids
 * 00000001C000FB60: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000FB65: mov     r9d, edi
 * 00000001C000FB68: mov     [rsp+48h+var_20], 8
 * 00000001C000FB71: mov     [rsp+48h+var_28], rdx
 * 00000001C000FB76: mov     edx, 2Bh ; '+'
 * 00000001C000FB7B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FB81: nop
 * 00000001C000FB82: jmp     loc_1C000778A
 */
