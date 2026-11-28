/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0007770
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0007770
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007770
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007770: mov     [rsp+arg_0], rbx
 * 00000001C0007775: mov     [rsp+arg_8], rbp
 * 00000001C000777A: mov     [rsp+arg_10], rsi
 * 00000001C000777F: push    rdi
 * 00000001C0007780: sub     rsp, 40h
 * 00000001C0007784: mov     esi, r8d
 * 00000001C0007787: movzx   edi, r9w
 * 00000001C000778B: mov     ebx, r8d
 * 00000001C000778E: mov     rbp, rcx
 * 00000001C0007791: shr     rbx, 10h
 * 00000001C0007795: lea     r11d, [rsi-1]
 * 00000001C0007799: mov     edx, r11d
 * 00000001C000779C: and     r11d, 1Fh
 * 00000001C00077A0: shr     rdx, 5
 * 00000001C00077A4: lea     rax, [rbx+rbx*4]
 * 00000001C00077A8: and     edx, 7FFh
 * 00000001C00077AE: lea     r10, [rdx+rax*4]
 * 00000001C00077B2: mov     edx, r11d
 * 00000001C00077B5: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C00077BC: mov     eax, [r11+r10*4+2Ch]
 * 00000001C00077C1: bt      eax, edx
 * 00000001C00077C4: jb      loc_1C000FA7A
 * 00000001C00077CA: and     [rsp+48h+var_10], 0
 * 00000001C00077D0: lea     rax, [rsp+48h+arg_28]
 * 00000001C00077D5: mov     [rsp+48h+var_18], 8
 * 00000001C00077DE: lea     r9, WPP_76031ec6262c397e8493279ad9a59903_Traceguids
 * 00000001C00077E5: mov     [rsp+48h+var_20], rax
 * 00000001C00077EA: mov     r8d, esi
 * 00000001C00077ED: mov     edx, 2
 * 00000001C00077F2: mov     word ptr [rsp+48h+var_28], di
 * 00000001C00077F7: mov     rcx, rbp
 * 00000001C00077FA: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007801: nop     dword ptr [rax+rax+00h]
 * 00000001C0007806: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000780B: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0007810: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0007815: add     rsp, 40h
 * 00000001C0007819: pop     rdi
 * 00000001C000781A: retn
 * 00000001C000FA7A: lea     rcx, [rbx+rbx*4]
 * 00000001C000FA7E: add     rcx, rcx
 * 00000001C000FA81: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000FA87: jb      loc_1C00077CA
 * 00000001C000FA8D: and     [rsp+48h+var_18], 0
 * 00000001C000FA93: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000FA98: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000FA9F: lea     r8, WPP_76031ec6262c397e8493279ad9a59903_Traceguids
 * 00000001C000FAA6: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000FAAB: mov     [rsp+48h+var_20], 8
 * 00000001C000FAB4: mov     [rsp+48h+var_28], rdx
 * 00000001C000FAB9: mov     edx, 2Bh ; '+'
 * 00000001C000FABE: movzx   r9d, di
 * 00000001C000FAC2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FAC8: nop
 * 00000001C000FAC9: jmp     loc_1C00077CA
 */
