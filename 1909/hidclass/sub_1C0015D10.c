/*
 * XREFs of sub_1C0015D10 @ 0x1C0015D10
 * Callers:
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 *     sub_1C000EBD8 @ 0x1C000EBD8 (sub_1C000EBD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0015D10 @ 0x1C0015D10
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015D10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015D10: mov     [rsp+arg_0], rbx
 * 00000001C0015D15: mov     [rsp+arg_8], rbp
 * 00000001C0015D1A: mov     [rsp+arg_10], rsi
 * 00000001C0015D1F: push    rdi
 * 00000001C0015D20: push    r12
 * 00000001C0015D22: push    r13
 * 00000001C0015D24: push    r14
 * 00000001C0015D26: push    r15
 * 00000001C0015D28: sub     rsp, 70h
 * 00000001C0015D2C: mov     rbp, cs:off_1C0024008
 * 00000001C0015D33: mov     r14b, dl
 * 00000001C0015D36: mov     rdi, [rsp+98h+arg_40]
 * 00000001C0015D3E: movzx   r12d, r9w
 * 00000001C0015D42: mov     r15d, r8d
 * 00000001C0015D45: lea     r9, aNull; "NULL"
 * 00000001C0015D4C: mov     esi, r8d
 * 00000001C0015D4F: mov     r13, rcx
 * 00000001C0015D52: shr     rsi, 10h
 * 00000001C0015D56: lea     ebx, [r15-1]
 * 00000001C0015D5A: mov     r10d, ebx
 * 00000001C0015D5D: and     ebx, 1Fh
 * 00000001C0015D60: shr     r10, 5
 * 00000001C0015D64: lea     rax, [rsi+rsi*4]
 * 00000001C0015D68: and     r10d, 7FFh
 * 00000001C0015D6F: mov     edx, ebx
 * 00000001C0015D71: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0015D75: lea     r11, [r10+rax*4]
 * 00000001C0015D79: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C0015D7E: lea     r8d, [rbx+9]
 * 00000001C0015D82: bt      eax, edx
 * 00000001C0015D85: jnb     loc_1C0015E3C
 * 00000001C0015D8B: lea     r10, [rsi+rsi*4]
 * 00000001C0015D8F: add     r10, r10
 * 00000001C0015D92: cmp     [rbp+r10*8+29h], r14b
 * 00000001C0015D97: jb      loc_1C0015E3C
 * 00000001C0015D9D: test    rdi, rdi
 * 00000001C0015DA0: jz      short loc_1C0015DB3
 * 00000001C0015DA2: mov     rdx, rbx
 * 00000001C0015DA5: inc     rdx
 * 00000001C0015DA8: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0015DAC: jnz     short loc_1C0015DA5
 * 00000001C0015DAE: inc     rdx
 * 00000001C0015DB1: jmp     short loc_1C0015DB8
 * 00000001C0015DB3: mov     edx, 5
 * 00000001C0015DB8: mov     rax, cs:qword_1C0025380
 * 00000001C0015DBF: test    rdi, rdi
 * 00000001C0015DC2: mov     rcx, rdi
 * 00000001C0015DC5: cmovz   rcx, r9
 * 00000001C0015DC9: and     [rsp+98h+var_38], 0
 * 00000001C0015DCF: mov     [rsp+98h+var_40], rdx
 * 00000001C0015DD4: mov     edx, 2Bh ; '+'
 * 00000001C0015DD9: mov     [rsp+98h+var_48], rcx
 * 00000001C0015DDE: lea     rcx, [rsp+98h+arg_38]
 * 00000001C0015DE6: mov     [rsp+98h+var_50], 4
 * 00000001C0015DEF: mov     [rsp+98h+var_58], rcx
 * 00000001C0015DF4: lea     rcx, [rsp+98h+arg_30]
 * 00000001C0015DFC: mov     [rsp+98h+var_60], r8
 * 00000001C0015E01: mov     [rsp+98h+var_68], rcx
 * 00000001C0015E06: lea     rcx, [rsp+98h+arg_28]
 * 00000001C0015E0E: mov     [rsp+98h+var_70], r8
 * 00000001C0015E13: mov     r8, [rsp+98h+arg_20]
 * 00000001C0015E1B: mov     [rsp+98h+var_78], rcx
 * 00000001C0015E20: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0015E25: movzx   r9d, r12w
 * 00000001C0015E29: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015E2F: mov     r8d, 8
 * 00000001C0015E35: lea     r9, aNull; "NULL"
 * 00000001C0015E3C: test    rdi, rdi
 * 00000001C0015E3F: jz      short loc_1C0015E4F
 * 00000001C0015E41: inc     rbx
 * 00000001C0015E44: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0015E48: jnz     short loc_1C0015E41
 * 00000001C0015E4A: inc     rbx
 * 00000001C0015E4D: jmp     short loc_1C0015E54
 * 00000001C0015E4F: mov     ebx, 5
 * 00000001C0015E54: test    rdi, rdi
 * 00000001C0015E57: movzx   edx, r14b
 * 00000001C0015E5B: lea     rax, [rsp+98h+arg_38]
 * 00000001C0015E63: mov     rcx, r13
 * 00000001C0015E66: cmovz   rdi, r9
 * 00000001C0015E6A: and     [rsp+98h+var_30], 0
 * 00000001C0015E70: mov     r9, [rsp+98h+arg_20]
 * 00000001C0015E78: mov     [rsp+98h+var_38], rbx
 * 00000001C0015E7D: mov     [rsp+98h+var_40], rdi
 * 00000001C0015E82: mov     [rsp+98h+var_48], 4
 * 00000001C0015E8B: mov     [rsp+98h+var_50], rax
 * 00000001C0015E90: lea     rax, [rsp+98h+arg_30]
 * 00000001C0015E98: mov     [rsp+98h+var_58], r8
 * 00000001C0015E9D: mov     [rsp+98h+var_60], rax
 * 00000001C0015EA2: lea     rax, [rsp+98h+arg_28]
 * 00000001C0015EAA: mov     [rsp+98h+var_68], r8
 * 00000001C0015EAF: mov     r8d, r15d
 * 00000001C0015EB2: mov     [rsp+98h+var_70], rax
 * 00000001C0015EB7: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C0015EBD: call    cs:WppAutoLogTrace
 * 00000001C0015EC4: nop     dword ptr [rax+rax+00h]
 * 00000001C0015EC9: lea     r11, [rsp+98h+var_28]
 * 00000001C0015ECE: mov     rbx, [r11+30h]
 * 00000001C0015ED2: mov     rbp, [r11+38h]
 * 00000001C0015ED6: mov     rsi, [r11+40h]
 * 00000001C0015EDA: mov     rsp, r11
 * 00000001C0015EDD: pop     r15
 * 00000001C0015EDF: pop     r14
 * 00000001C0015EE1: pop     r13
 * 00000001C0015EE3: pop     r12
 * 00000001C0015EE5: pop     rdi
 * 00000001C0015EE6: retn
 */
