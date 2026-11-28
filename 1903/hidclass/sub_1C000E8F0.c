/*
 * XREFs of sub_1C000E8F0 @ 0x1C000E8F0
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000E8F0 @ 0x1C000E8F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E8F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E8F0: mov     rax, rsp
 * 00000001C000E8F3: mov     [rax+8], rbx
 * 00000001C000E8F7: mov     [rax+10h], rsi
 * 00000001C000E8FB: mov     [rax+18h], rdi
 * 00000001C000E8FF: mov     [rax+20h], r12
 * 00000001C000E903: push    r13
 * 00000001C000E905: sub     rsp, 50h
 * 00000001C000E909: mov     rdx, cs:off_1C0024008
 * 00000001C000E910: lea     r12, aNull; "NULL"
 * 00000001C000E917: mov     rdi, [rsp+58h+arg_30]
 * 00000001C000E91F: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000E923: mov     rsi, rcx
 * 00000001C000E926: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000E92D: lea     r13d, [rbx+14h]
 * 00000001C000E931: jnz     loc_1C001235C
 * 00000001C000E937: test    rdi, rdi
 * 00000001C000E93A: jz      loc_1C00123DF
 * 00000001C000E940: inc     rbx
 * 00000001C000E943: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000E947: jnz     short loc_1C000E940
 * 00000001C000E949: inc     rbx
 * 00000001C000E94C: test    rdi, rdi
 * 00000001C000E94F: lea     rax, [rsp+58h+arg_28]
 * 00000001C000E957: mov     edx, 4
 * 00000001C000E95C: lea     r9, unk_1C001E188
 * 00000001C000E963: cmovz   rdi, r12
 * 00000001C000E967: mov     rcx, rsi
 * 00000001C000E96A: and     [rsp+58h+var_10], 0
 * 00000001C000E970: mov     [rsp+58h+var_18], rbx
 * 00000001C000E975: mov     [rsp+58h+var_20], rdi
 * 00000001C000E97A: lea     r8d, [rdx+5]
 * 00000001C000E97E: mov     [rsp+58h+var_28], 8
 * 00000001C000E987: mov     [rsp+58h+var_30], rax
 * 00000001C000E98C: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C000E992: call    cs:WppAutoLogTrace
 * 00000001C000E999: nop     dword ptr [rax+rax+00h]
 * 00000001C000E99E: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000E9A3: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000E9A8: mov     rdi, [rsp+58h+arg_10]
 * 00000001C000E9AD: mov     r12, [rsp+58h+arg_18]
 * 00000001C000E9B2: add     rsp, 50h
 * 00000001C000E9B6: pop     r13
 * 00000001C000E9B8: retn
 * 00000001C001235C: cmp     byte ptr [rdx+29h], 4
 * 00000001C0012360: jb      loc_1C000E937
 * 00000001C0012366: test    rdi, rdi
 * 00000001C0012369: jz      short loc_1C001237C
 * 00000001C001236B: mov     rdx, rbx
 * 00000001C001236E: inc     rdx
 * 00000001C0012371: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0012375: jnz     short loc_1C001236E
 * 00000001C0012377: inc     rdx
 * 00000001C001237A: jmp     short loc_1C0012381
 * 00000001C001237C: mov     edx, 5
 * 00000001C0012381: mov     rax, cs:qword_1C0025380
 * 00000001C0012388: lea     r8, unk_1C001E188
 * 00000001C001238F: test    rdi, rdi
 * 00000001C0012392: movzx   r9d, r13w
 * 00000001C0012396: mov     rcx, rdi
 * 00000001C0012399: cmovz   rcx, r12
 * 00000001C001239D: and     [rsp+58h+var_18], 0
 * 00000001C00123A3: mov     [rsp+58h+var_20], rdx
 * 00000001C00123A8: mov     edx, 2Bh ; '+'
 * 00000001C00123AD: mov     [rsp+58h+var_28], rcx
 * 00000001C00123B2: lea     rcx, [rsp+58h+arg_28]
 * 00000001C00123BA: mov     [rsp+58h+var_30], 8
 * 00000001C00123C3: mov     [rsp+58h+var_38], rcx
 * 00000001C00123C8: mov     rcx, cs:off_1C0024008
 * 00000001C00123CF: mov     rcx, [rcx+18h]
 * 00000001C00123D3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00123D9: nop
 * 00000001C00123DA: jmp     loc_1C000E937
 * 00000001C00123DF: mov     ebx, 5
 * 00000001C00123E4: jmp     loc_1C000E94C
 */
