/*
 * XREFs of sub_1C0014ECC @ 0x1C0014ECC
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0014ECC @ 0x1C0014ECC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014ECC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014ECC: mov     r11, rsp
 * 00000001C0014ECF: mov     [r11+8], rbx
 * 00000001C0014ED3: mov     [r11+10h], rsi
 * 00000001C0014ED7: mov     [r11+18h], rdi
 * 00000001C0014EDB: mov     [r11+20h], r15
 * 00000001C0014EDF: push    rbp
 * 00000001C0014EE0: lea     rbp, [r11-27h]
 * 00000001C0014EE4: sub     rsp, 90h
 * 00000001C0014EEB: mov     edi, 4
 * 00000001C0014EF0: mov     rbx, rcx
 * 00000001C0014EF3: mov     rcx, cs:off_1C0024008
 * 00000001C0014EFA: lea     esi, [rdi+4]
 * 00000001C0014EFD: mov     eax, [rcx+2Ch]
 * 00000001C0014F00: lea     r15d, [rdi+0Fh]
 * 00000001C0014F04: test    sil, al
 * 00000001C0014F07: jz      short loc_1C0014F7F
 * 00000001C0014F09: cmp     [rcx+29h], dil
 * 00000001C0014F0D: jb      short loc_1C0014F7F
 * 00000001C0014F0F: and     qword ptr [r11-18h], 0
 * 00000001C0014F14: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0014F18: mov     rax, cs:qword_1C0025380
 * 00000001C0014F1F: lea     r8, unk_1C001E178
 * 00000001C0014F26: mov     rcx, [rcx+18h]
 * 00000001C0014F2A: mov     [r11-20h], rdi
 * 00000001C0014F2E: mov     [r11-28h], rdx
 * 00000001C0014F32: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0014F36: mov     qword ptr [r11-30h], 1
 * 00000001C0014F3E: mov     [r11-38h], rdx
 * 00000001C0014F42: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0014F46: mov     [r11-40h], rsi
 * 00000001C0014F4A: mov     [r11-48h], rdx
 * 00000001C0014F4E: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0014F52: mov     [r11-50h], rsi
 * 00000001C0014F56: mov     [r11-58h], rdx
 * 00000001C0014F5A: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0014F5E: mov     [r11-60h], rdi
 * 00000001C0014F62: mov     [r11-68h], rdx
 * 00000001C0014F66: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0014F6A: mov     [r11-70h], rsi
 * 00000001C0014F6E: mov     [r11-78h], rdx
 * 00000001C0014F72: lea     edx, [rdi+27h]
 * 00000001C0014F75: movzx   r9d, r15w
 * 00000001C0014F79: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014F7F: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0014F88: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0014F8C: mov     [rsp+90h+var_10], rdi
 * 00000001C0014F94: lea     r9, unk_1C001E178
 * 00000001C0014F9B: mov     [rsp+90h+var_18], rax
 * 00000001C0014FA0: mov     r8d, edi
 * 00000001C0014FA3: mov     [rsp+90h+var_20], 1
 * 00000001C0014FAC: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0014FB0: mov     [rsp+90h+var_28], rax
 * 00000001C0014FB5: mov     edx, edi
 * 00000001C0014FB7: mov     [rsp+90h+var_30], rsi
 * 00000001C0014FBC: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0014FC0: mov     [rsp+90h+var_38], rax
 * 00000001C0014FC5: mov     rcx, rbx
 * 00000001C0014FC8: mov     [rsp+90h+var_40], rsi
 * 00000001C0014FCD: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0014FD1: mov     [rsp+90h+var_48], rax
 * 00000001C0014FD6: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0014FDA: mov     [rsp+90h+var_50], rdi
 * 00000001C0014FDF: mov     [rsp+90h+var_58], rax
 * 00000001C0014FE4: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0014FE8: mov     [rsp+90h+var_60], rsi
 * 00000001C0014FED: mov     [rsp+90h+var_68], rax
 * 00000001C0014FF2: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0014FF8: call    cs:WppAutoLogTrace
 * 00000001C0014FFF: nop     dword ptr [rax+rax+00h]
 * 00000001C0015004: lea     r11, [rsp+90h+var_s0]
 * 00000001C001500C: mov     rbx, [r11+10h]
 * 00000001C0015010: mov     rsi, [r11+18h]
 * 00000001C0015014: mov     rdi, [r11+20h]
 * 00000001C0015018: mov     r15, [r11+28h]
 * 00000001C001501C: mov     rsp, r11
 * 00000001C001501F: pop     rbp
 * 00000001C0015020: retn
 */
