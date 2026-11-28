/*
 * XREFs of sub_1C0008F20 @ 0x1C0008F20
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C0005020 @ 0x1C0005020 (sub_1C0005020.c)
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0008F20 @ 0x1C0008F20
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008F20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008F20: mov     [rsp+arg_0], rbx
 * 00000001C0008F25: mov     [rsp+arg_8], rbp
 * 00000001C0008F2A: mov     [rsp+arg_10], rsi
 * 00000001C0008F2F: mov     [rsp+arg_18], rdi
 * 00000001C0008F34: push    r15
 * 00000001C0008F36: sub     rsp, 70h
 * 00000001C0008F3A: mov     ebx, r8d
 * 00000001C0008F3D: mov     r15, rcx
 * 00000001C0008F40: mov     rcx, cs:off_1C0024008
 * 00000001C0008F47: movzx   ebp, r9w
 * 00000001C0008F4B: mov     edi, r8d
 * 00000001C0008F4E: movzx   esi, dl
 * 00000001C0008F51: shr     rdi, 10h
 * 00000001C0008F55: lea     r11d, [rbx-1]
 * 00000001C0008F59: mov     r8d, r11d
 * 00000001C0008F5C: and     r11d, 1Fh
 * 00000001C0008F60: shr     r8, 5
 * 00000001C0008F64: and     r8d, 7FFh
 * 00000001C0008F6B: lea     rax, [rdi+rdi*4]
 * 00000001C0008F6F: lea     r10, [r8+rax*4]
 * 00000001C0008F73: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0008F78: bt      eax, r11d
 * 00000001C0008F7C: jb      loc_1C001165A
 * 00000001C0008F82: mov     r9, [rsp+78h+arg_20]
 * 00000001C0008F8A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0008F92: mov     [rsp+78h+var_10], 0
 * 00000001C0008F9B: mov     r8d, ebx
 * 00000001C0008F9E: mov     [rsp+78h+var_18], 4
 * 00000001C0008FA7: mov     rcx, r15
 * 00000001C0008FAA: mov     [rsp+78h+var_20], rax
 * 00000001C0008FAF: lea     rax, [rsp+78h+arg_38]
 * 00000001C0008FB7: mov     [rsp+78h+var_28], 1
 * 00000001C0008FC0: mov     [rsp+78h+var_30], rax
 * 00000001C0008FC5: lea     rax, [rsp+78h+arg_30]
 * 00000001C0008FCD: mov     [rsp+78h+var_38], 8
 * 00000001C0008FD6: mov     [rsp+78h+var_40], rax
 * 00000001C0008FDB: lea     rax, [rsp+78h+arg_28]
 * 00000001C0008FE3: mov     [rsp+78h+var_48], 8
 * 00000001C0008FEC: mov     [rsp+78h+var_50], rax
 * 00000001C0008FF1: movzx   edx, sil
 * 00000001C0008FF5: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0008FFA: call    cs:WppAutoLogTrace
 * 00000001C0009001: nop     dword ptr [rax+rax+00h]
 * 00000001C0009006: lea     r11, [rsp+78h+var_8]
 * 00000001C000900B: mov     rbx, [r11+10h]
 * 00000001C000900F: mov     rbp, [r11+18h]
 * 00000001C0009013: mov     rsi, [r11+20h]
 * 00000001C0009017: mov     rdi, [r11+28h]
 * 00000001C000901B: mov     rsp, r11
 * 00000001C000901E: pop     r15
 * 00000001C0009020: retn
 * 00000001C001165A: lea     rax, [rdi+rdi*4]
 * 00000001C001165E: shl     rax, 4
 * 00000001C0011662: add     rcx, rax
 * 00000001C0011665: cmp     [rcx+29h], sil
 * 00000001C0011669: jb      loc_1C0008F82
 * 00000001C001166F: mov     rax, cs:qword_1C0025380
 * 00000001C0011676: lea     rdx, [rsp+78h+arg_40]
 * 00000001C001167E: mov     r8, [rsp+78h+arg_20]
 * 00000001C0011686: mov     rcx, [rcx+18h]
 * 00000001C001168A: mov     [rsp+78h+var_18], 0
 * 00000001C0011693: mov     [rsp+78h+var_20], 4
 * 00000001C001169C: mov     [rsp+78h+var_28], rdx
 * 00000001C00116A1: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00116A9: mov     [rsp+78h+var_30], 1
 * 00000001C00116B2: mov     [rsp+78h+var_38], rdx
 * 00000001C00116B7: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00116BF: mov     [rsp+78h+var_40], 8
 * 00000001C00116C8: mov     [rsp+78h+var_48], rdx
 * 00000001C00116CD: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00116D5: mov     [rsp+78h+var_50], 8
 * 00000001C00116DE: mov     [rsp+78h+var_58], rdx
 * 00000001C00116E3: mov     edx, 2Bh ; '+'
 * 00000001C00116E8: movzx   r9d, bp
 * 00000001C00116EC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00116F2: nop
 * 00000001C00116F3: jmp     loc_1C0008F82
 */
