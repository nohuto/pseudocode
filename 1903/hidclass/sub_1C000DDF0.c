/*
 * XREFs of sub_1C000DDF0 @ 0x1C000DDF0
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000DDF0 @ 0x1C000DDF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000DDF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000DDF0: mov     [rsp+arg_0], rbx
 * 00000001C000DDF5: mov     [rsp+arg_8], rbp
 * 00000001C000DDFA: mov     [rsp+arg_10], rsi
 * 00000001C000DDFF: push    rdi
 * 00000001C000DE00: push    r14
 * 00000001C000DE02: push    r15
 * 00000001C000DE04: sub     rsp, 60h
 * 00000001C000DE08: mov     rdx, cs:off_1C0024008
 * 00000001C000DE0F: lea     r15, aNull_0; "NULL"
 * 00000001C000DE16: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000DE1E: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000DE25: movzx   ebp, r9w
 * 00000001C000DE29: mov     r14, rcx
 * 00000001C000DE2C: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000DE33: lea     esi, [rbx+0Bh]
 * 00000001C000DE36: jnz     loc_1C00122A2
 * 00000001C000DE3C: test    rdi, rdi
 * 00000001C000DE3F: jz      loc_1C000DEE1
 * 00000001C000DE45: nop     word ptr [rax+rax+00000000h]
 * 00000001C000DE50: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000DE56: lea     rbx, [rbx+1]
 * 00000001C000DE5A: jnz     short loc_1C000DE50
 * 00000001C000DE5C: lea     rsi, ds:2[rbx*2]
 * 00000001C000DE64: mov     [rsp+78h+var_20], 0
 * 00000001C000DE6D: lea     rax, [rsp+78h+arg_38]
 * 00000001C000DE75: mov     [rsp+78h+var_28], 4
 * 00000001C000DE7E: lea     r9, unk_1C001E188
 * 00000001C000DE85: mov     [rsp+78h+var_30], rax
 * 00000001C000DE8A: mov     edx, 4
 * 00000001C000DE8F: mov     [rsp+78h+var_38], rsi
 * 00000001C000DE94: lea     rax, [rsp+78h+arg_28]
 * 00000001C000DE9C: mov     [rsp+78h+var_40], rdi
 * 00000001C000DEA1: mov     rcx, r14
 * 00000001C000DEA4: mov     [rsp+78h+var_48], 8
 * 00000001C000DEAD: mov     [rsp+78h+var_50], rax
 * 00000001C000DEB2: lea     r8d, [rdx+5]
 * 00000001C000DEB6: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000DEBB: call    cs:WppAutoLogTrace
 * 00000001C000DEC2: nop     dword ptr [rax+rax+00h]
 * 00000001C000DEC7: lea     r11, [rsp+78h+var_18]
 * 00000001C000DECC: mov     rbx, [r11+20h]
 * 00000001C000DED0: mov     rbp, [r11+28h]
 * 00000001C000DED4: mov     rsi, [r11+30h]
 * 00000001C000DED8: mov     rsp, r11
 * 00000001C000DEDB: pop     r15
 * 00000001C000DEDD: pop     r14
 * 00000001C000DEDF: pop     rdi
 * 00000001C000DEE0: retn
 * 00000001C000DEE1: mov     rdi, r15
 * 00000001C000DEE4: jmp     loc_1C000DE64
 * 00000001C00122A2: cmp     byte ptr [rdx+29h], 4
 * 00000001C00122A6: jb      loc_1C000DE3C
 * 00000001C00122AC: test    rdi, rdi
 * 00000001C00122AF: jz      short loc_1C00122CA
 * 00000001C00122B1: mov     rax, rbx
 * 00000001C00122B4: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C00122BA: lea     rax, [rax+1]
 * 00000001C00122BE: jnz     short loc_1C00122B4
 * 00000001C00122C0: lea     rdx, ds:2[rax*2]
 * 00000001C00122C8: jmp     short loc_1C00122CD
 * 00000001C00122CA: mov     rdx, rsi
 * 00000001C00122CD: mov     rax, cs:qword_1C0025380
 * 00000001C00122D4: lea     r8, [rsp+78h+arg_38]
 * 00000001C00122DC: mov     [rsp+78h+var_28], 0
 * 00000001C00122E5: test    rdi, rdi
 * 00000001C00122E8: mov     [rsp+78h+var_30], 4
 * 00000001C00122F1: mov     rcx, rdi
 * 00000001C00122F4: mov     [rsp+78h+var_38], r8
 * 00000001C00122F9: cmovz   rcx, r15
 * 00000001C00122FD: mov     [rsp+78h+var_40], rdx
 * 00000001C0012302: lea     r8, unk_1C001E188
 * 00000001C0012309: mov     [rsp+78h+var_48], rcx
 * 00000001C001230E: mov     edx, 2Bh ; '+'
 * 00000001C0012313: lea     rcx, [rsp+78h+arg_28]
 * 00000001C001231B: mov     [rsp+78h+var_50], 8
 * 00000001C0012324: mov     [rsp+78h+var_58], rcx
 * 00000001C0012329: mov     rcx, cs:off_1C0024008
 * 00000001C0012330: movzx   r9d, bp
 * 00000001C0012334: mov     rcx, [rcx+18h]
 * 00000001C0012338: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001233E: nop
 * 00000001C001233F: jmp     loc_1C000DE3C
 */
