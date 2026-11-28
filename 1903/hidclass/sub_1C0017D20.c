/*
 * XREFs of sub_1C0017D20 @ 0x1C0017D20
 * Callers:
 *     sub_1C0031C04 @ 0x1C0031C04 (sub_1C0031C04.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0017D20 @ 0x1C0017D20
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017D20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017D20: mov     r11, rsp
 * 00000001C0017D23: mov     [r11+8], rbx
 * 00000001C0017D27: mov     [r11+10h], rdi
 * 00000001C0017D2B: mov     [r11+18h], r14
 * 00000001C0017D2F: push    rbp
 * 00000001C0017D30: lea     rbp, [r11-1Fh]
 * 00000001C0017D34: sub     rsp, 0A0h
 * 00000001C0017D3B: mov     rcx, cs:off_1C0024008
 * 00000001C0017D42: mov     edi, 4
 * 00000001C0017D47: mov     rbx, cs:qword_1C00253A8
 * 00000001C0017D4E: mov     eax, [rcx+2Ch]
 * 00000001C0017D51: lea     r14d, [rdi+30h]
 * 00000001C0017D55: test    dil, al
 * 00000001C0017D58: jz      loc_1C0017DE1
 * 00000001C0017D5E: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017D62: jb      short loc_1C0017DE1
 * 00000001C0017D64: and     qword ptr [r11-18h], 0
 * 00000001C0017D69: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0017D6D: mov     rax, cs:qword_1C0025380
 * 00000001C0017D74: lea     r8, unk_1C001E198
 * 00000001C0017D7B: mov     rcx, [rcx+18h]
 * 00000001C0017D7F: mov     [r11-20h], rdi
 * 00000001C0017D83: mov     [r11-28h], rdx
 * 00000001C0017D87: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0017D8B: mov     [r11-30h], rdi
 * 00000001C0017D8F: mov     [r11-38h], rdx
 * 00000001C0017D93: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0017D97: mov     [r11-40h], rdi
 * 00000001C0017D9B: mov     [r11-48h], rdx
 * 00000001C0017D9F: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0017DA3: mov     [r11-50h], rdi
 * 00000001C0017DA7: mov     [r11-58h], rdx
 * 00000001C0017DAB: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0017DAF: mov     [r11-60h], rdi
 * 00000001C0017DB3: mov     [r11-68h], rdx
 * 00000001C0017DB7: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0017DBB: mov     [r11-70h], rdi
 * 00000001C0017DBF: mov     [r11-78h], rdx
 * 00000001C0017DC3: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0017DC7: mov     qword ptr [r11-80h], 8
 * 00000001C0017DCF: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0017DD4: lea     edx, [rdi+27h]
 * 00000001C0017DD7: movzx   r9d, r14w
 * 00000001C0017DDB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017DE1: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0017DEA: lea     rax, [rbp+17h+arg_58]
 * 00000001C0017DEE: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0017DF6: lea     r9, unk_1C001E198
 * 00000001C0017DFD: mov     [rsp+0A0h+var_18], rax
 * 00000001C0017E05: mov     edx, 2
 * 00000001C0017E0A: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0017E12: lea     rax, [rbp+17h+arg_50]
 * 00000001C0017E16: mov     [rsp+0A0h+var_28], rax
 * 00000001C0017E1B: mov     rcx, rbx
 * 00000001C0017E1E: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0017E23: lea     rax, [rbp+17h+arg_48]
 * 00000001C0017E27: mov     [rsp+0A0h+var_38], rax
 * 00000001C0017E2C: lea     r8d, [rdx+1]
 * 00000001C0017E30: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0017E35: lea     rax, [rbp+17h+arg_40]
 * 00000001C0017E39: mov     [rsp+0A0h+var_48], rax
 * 00000001C0017E3E: lea     rax, [rbp+17h+arg_38]
 * 00000001C0017E42: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0017E47: mov     [rsp+0A0h+var_58], rax
 * 00000001C0017E4C: lea     rax, [rbp+17h+arg_30]
 * 00000001C0017E50: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0017E55: mov     [rsp+0A0h+var_68], rax
 * 00000001C0017E5A: lea     rax, [rbp+17h+arg_28]
 * 00000001C0017E5E: mov     [rsp+0A0h+var_70], 8
 * 00000001C0017E67: mov     [rsp+0A0h+var_78], rax
 * 00000001C0017E6C: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0017E72: call    cs:WppAutoLogTrace
 * 00000001C0017E79: nop     dword ptr [rax+rax+00h]
 * 00000001C0017E7E: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0017E86: mov     rbx, [r11+10h]
 * 00000001C0017E8A: mov     rdi, [r11+18h]
 * 00000001C0017E8E: mov     r14, [r11+20h]
 * 00000001C0017E92: mov     rsp, r11
 * 00000001C0017E95: pop     rbp
 * 00000001C0017E96: retn
 */
