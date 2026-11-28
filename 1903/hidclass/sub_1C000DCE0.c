/*
 * XREFs of sub_1C000DCE0 @ 0x1C000DCE0
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000DCE0 @ 0x1C000DCE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000DCE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000DCE0: mov     [rsp+arg_0], rbx
 * 00000001C000DCE5: mov     [rsp+arg_8], rbp
 * 00000001C000DCEA: mov     [rsp+arg_10], rsi
 * 00000001C000DCEF: mov     [rsp+arg_18], rdi
 * 00000001C000DCF4: push    r12
 * 00000001C000DCF6: push    r14
 * 00000001C000DCF8: push    r15
 * 00000001C000DCFA: sub     rsp, 60h
 * 00000001C000DCFE: mov     r8, cs:off_1C0024008
 * 00000001C000DD05: lea     r12, aNull_0; "NULL"
 * 00000001C000DD0C: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000DD14: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000DD1B: movzx   r14d, r9w
 * 00000001C000DD1F: movzx   ebp, dl
 * 00000001C000DD22: mov     r15, rcx
 * 00000001C000DD25: test    dword ptr [r8+2Ch], 100h
 * 00000001C000DD2D: lea     esi, [rbx+0Bh]
 * 00000001C000DD30: jnz     loc_1C0012200
 * 00000001C000DD36: test    rdi, rdi
 * 00000001C000DD39: jz      loc_1C000DDD8
 * 00000001C000DD3F: nop
 * 00000001C000DD40: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000DD46: lea     rbx, [rbx+1]
 * 00000001C000DD4A: jnz     short loc_1C000DD40
 * 00000001C000DD4C: lea     rsi, ds:2[rbx*2]
 * 00000001C000DD54: mov     [rsp+78h+var_20], 0
 * 00000001C000DD5D: lea     rax, [rsp+78h+arg_38]
 * 00000001C000DD65: mov     [rsp+78h+var_28], 4
 * 00000001C000DD6E: lea     r9, unk_1C001E188
 * 00000001C000DD75: mov     [rsp+78h+var_30], rax
 * 00000001C000DD7A: mov     r8d, 9
 * 00000001C000DD80: mov     [rsp+78h+var_38], rsi
 * 00000001C000DD85: lea     rax, [rsp+78h+arg_28]
 * 00000001C000DD8D: mov     [rsp+78h+var_40], rdi
 * 00000001C000DD92: mov     rcx, r15
 * 00000001C000DD95: mov     [rsp+78h+var_48], 8
 * 00000001C000DD9E: mov     [rsp+78h+var_50], rax
 * 00000001C000DDA3: movzx   edx, bpl
 * 00000001C000DDA7: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000DDAD: call    cs:WppAutoLogTrace
 * 00000001C000DDB4: nop     dword ptr [rax+rax+00h]
 * 00000001C000DDB9: lea     r11, [rsp+78h+var_18]
 * 00000001C000DDBE: mov     rbx, [r11+20h]
 * 00000001C000DDC2: mov     rbp, [r11+28h]
 * 00000001C000DDC6: mov     rsi, [r11+30h]
 * 00000001C000DDCA: mov     rdi, [r11+38h]
 * 00000001C000DDCE: mov     rsp, r11
 * 00000001C000DDD1: pop     r15
 * 00000001C000DDD3: pop     r14
 * 00000001C000DDD5: pop     r12
 * 00000001C000DDD7: retn
 * 00000001C000DDD8: mov     rdi, r12
 * 00000001C000DDDB: jmp     loc_1C000DD54
 * 00000001C0012200: cmp     [r8+29h], bpl
 * 00000001C0012204: jb      loc_1C000DD36
 * 00000001C001220A: test    rdi, rdi
 * 00000001C001220D: jz      short loc_1C0012228
 * 00000001C001220F: mov     rax, rbx
 * 00000001C0012212: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C0012218: lea     rax, [rax+1]
 * 00000001C001221C: jnz     short loc_1C0012212
 * 00000001C001221E: lea     rdx, ds:2[rax*2]
 * 00000001C0012226: jmp     short loc_1C001222B
 * 00000001C0012228: mov     rdx, rsi
 * 00000001C001222B: mov     rax, cs:qword_1C0025380
 * 00000001C0012232: lea     r8, [rsp+78h+arg_38]
 * 00000001C001223A: mov     [rsp+78h+var_28], 0
 * 00000001C0012243: test    rdi, rdi
 * 00000001C0012246: mov     [rsp+78h+var_30], 4
 * 00000001C001224F: mov     rcx, rdi
 * 00000001C0012252: mov     [rsp+78h+var_38], r8
 * 00000001C0012257: cmovz   rcx, r12
 * 00000001C001225B: mov     [rsp+78h+var_40], rdx
 * 00000001C0012260: lea     r8, unk_1C001E188
 * 00000001C0012267: mov     [rsp+78h+var_48], rcx
 * 00000001C001226C: mov     edx, 2Bh ; '+'
 * 00000001C0012271: lea     rcx, [rsp+78h+arg_28]
 * 00000001C0012279: mov     [rsp+78h+var_50], 8
 * 00000001C0012282: mov     [rsp+78h+var_58], rcx
 * 00000001C0012287: mov     rcx, cs:off_1C0024008
 * 00000001C001228E: movzx   r9d, r14w
 * 00000001C0012292: mov     rcx, [rcx+18h]
 * 00000001C0012296: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001229C: nop
 * 00000001C001229D: jmp     loc_1C000DD36
 */
