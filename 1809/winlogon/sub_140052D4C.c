/*
 * XREFs of sub_140052D4C @ 0x140052D4C
 * Callers:
 *     sub_14004FF90 @ 0x14004FF90 (sub_14004FF90.c)
 * Callees:
 *     sub_140005BA4 @ 0x140005BA4 (sub_140005BA4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140052A94 @ 0x140052A94 (sub_140052A94.c)
 */

/*
 * Hex-Rays decompilation failed for sub_140052D4C @ 0x140052D4C
 * Reason: Hex-Rays returned no pseudocode for 0x140052D4C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140052D4C: mov     rax, rsp
 * 0000000140052D4F: mov     [rax+8], rbx
 * 0000000140052D53: mov     [rax+10h], rsi
 * 0000000140052D57: mov     [rax+18h], rdi
 * 0000000140052D5B: mov     [rax+20h], r13
 * 0000000140052D5F: push    rbp
 * 0000000140052D60: push    r14
 * 0000000140052D62: push    r15
 * 0000000140052D64: lea     rbp, [rax-0F78h]
 * 0000000140052D6B: mov     eax, 1060h
 * 0000000140052D70: call    sub_140039660
 * 0000000140052D75: sub     rsp, rax
 * 0000000140052D78: mov     rax, cs:__security_cookie
 * 0000000140052D7F: xor     rax, rsp
 * 0000000140052D82: mov     [rbp+0F70h+var_20], rax
 * 0000000140052D89: mov     rax, [rcx+8]
 * 0000000140052D8D: xor     r15d, r15d
 * 0000000140052D90: sub     rax, [rcx]
 * 0000000140052D93: mov     r14, rcx
 * 0000000140052D96: mov     ebx, r15d
 * 0000000140052D99: mov     edi, r15d
 * 0000000140052D9C: cmp     rax, 0Ch
 * 0000000140052DA0: jb      loc_140052EE6
 * 0000000140052DA6: mov     esi, r15d
 * 0000000140052DA9: mov     r13, 0AAAAAAAAAAAAAAABh
 * 0000000140052DB3: lea     rax, [rsp+10h+arg_20]
 * 0000000140052DB8: mov     [rsp+10h+arg_20], 1000h
 * 0000000140052DC0: mov     [rsp+10h+arg_8], rax
 * 0000000140052DC5: lea     r9, [rsp+10h+arg_24]
 * 0000000140052DCA: lea     rax, [rsp+10h+arg_30]
 * 0000000140052DCF: lea     rcx, unk_140091338
 * 0000000140052DD6: mov     [rsp+10h+arg_0], rax
 * 0000000140052DDB: call    sub_140005BA4
 * 0000000140052DE0: mov     ebx, eax
 * 0000000140052DE2: test    eax, eax
 * 0000000140052DE4: jnz     loc_140052ECF
 * 0000000140052DEA: mov     r9d, [rsp+10h+arg_20]
 * 0000000140052DEF: mov     rax, r13
 * 0000000140052DF2: mov     r8, [r14]
 * 0000000140052DF5: mul     r9
 * 0000000140052DF8: mov     rax, r13
 * 0000000140052DFB: shr     rdx, 3
 * 0000000140052DFF: lea     rcx, [rdx+rdx*2]
 * 0000000140052E03: shl     rcx, 2
 * 0000000140052E07: cmp     r9, rcx
 * 0000000140052E0A: cmovnz  r9d, r15d
 * 0000000140052E0E: mov     ecx, r9d
 * 0000000140052E11: mul     rcx
 * 0000000140052E14: mov     rcx, [r14+8]
 * 0000000140052E18: mov     rax, r13
 * 0000000140052E1B: mov     r10, rdx
 * 0000000140052E1E: mov     [rsp+10h+arg_20], r9d
 * 0000000140052E23: sub     rcx, r8
 * 0000000140052E26: shr     r10, 3
 * 0000000140052E2A: mul     rcx
 * 0000000140052E2D: shr     rdx, 3
 * 0000000140052E31: lea     rax, [rdx+rdx*2]
 * 0000000140052E35: lea     rdi, [r8+rax*4]
 * 0000000140052E39: jmp     short loc_140052EA4
 * 0000000140052E3B: mov     eax, r10d
 * 0000000140052E3E: lea     rcx, [rax+rax*2]
 * 0000000140052E42: lea     rdx, [rdx+rcx*4]
 * 0000000140052E46: lea     rax, [rsp+10h+arg_30]
 * 0000000140052E4B: cmp     rax, rdx
 * 0000000140052E4E: jz      short loc_140052E75
 * 0000000140052E50: mov     r11d, [r8]
 * 0000000140052E53: lea     rcx, [rsp+10h+arg_30]
 * 0000000140052E58: cmp     [rcx], r11d
 * 0000000140052E5B: jnz     short loc_140052E6C
 * 0000000140052E5D: movzx   eax, word ptr [r8+4]
 * 0000000140052E62: cmp     [rcx+4], ax
 * 0000000140052E66: jz      loc_140052F1D
 * 0000000140052E6C: add     rcx, 0Ch
 * 0000000140052E70: cmp     rcx, rdx
 * 0000000140052E73: jnz     short loc_140052E58
 * 0000000140052E75: mov     eax, r9d
 * 0000000140052E78: add     rax, 0Ch
 * 0000000140052E7C: cmp     rax, 1000h
 * 0000000140052E82: ja      short loc_140052EA0
 * 0000000140052E84: movsd   xmm0, qword ptr [r8]
 * 0000000140052E89: add     r9d, 0Ch
 * 0000000140052E8D: movsd   qword ptr [rdx], xmm0
 * 0000000140052E91: inc     r10d
 * 0000000140052E94: mov     eax, [r8+8]
 * 0000000140052E98: mov     [rdx+8], eax
 * 0000000140052E9B: mov     [rsp+10h+arg_20], r9d
 * 0000000140052EA0: add     r8, 0Ch
 * 0000000140052EA4: lea     rdx, [rsp+10h+arg_30]
 * 0000000140052EA9: cmp     r8, rdi
 * 0000000140052EAC: jnz     short loc_140052E3B
 * 0000000140052EAE: mov     eax, [rsp+10h+arg_24]
 * 0000000140052EB2: lea     rcx, unk_140091338
 * 0000000140052EB9: mov     [rsp+10h+arg_10], 1
 * 0000000140052EC1: mov     r8d, r9d
 * 0000000140052EC4: mov     dword ptr [rsp+10h+arg_8], eax
 * 0000000140052EC8: call    sub_140052A94
 * 0000000140052ECD: mov     edi, eax
 * 0000000140052ECF: inc     esi
 * 0000000140052ED1: cmp     edi, 0C0000001h
 * 0000000140052ED7: jnz     short loc_140052EE6
 * 0000000140052ED9: cmp     esi, 64h ; 'd'
 * 0000000140052EDC: jge     short loc_140052EE6
 * 0000000140052EDE: test    ebx, ebx
 * 0000000140052EE0: jz      loc_140052DB3
 * 0000000140052EE6: test    ebx, ebx
 * 0000000140052EE8: cmovz   ebx, edi
 * 0000000140052EEB: mov     eax, ebx
 * 0000000140052EED: mov     rcx, [rbp+0F70h+var_20]
 * 0000000140052EF4: xor     rcx, rsp; _StackCookie
 * 0000000140052EF7: call    __security_check_cookie
 * 0000000140052EFC: lea     r11, [rsp+10h+arg_1040]
 * 0000000140052F04: mov     rbx, [r11+20h]
 * 0000000140052F08: mov     rsi, [r11+28h]
 * 0000000140052F0C: mov     rdi, [r11+30h]
 * 0000000140052F10: mov     r13, [r11+38h]
 * 0000000140052F14: mov     rsp, r11
 * 0000000140052F17: pop     r15
 * 0000000140052F19: pop     r14
 * 0000000140052F1B: pop     rbp
 * 0000000140052F1C: retn
 * 0000000140052F1D: mov     eax, [r8+8]
 * 0000000140052F21: add     [rcx+8], eax
 * 0000000140052F24: mov     r9d, [rsp+10h+arg_20]
 * 0000000140052F29: jmp     loc_140052EA0
 */
