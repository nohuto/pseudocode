/*
 * XREFs of sub_1C0025958 @ 0x1C0025958
 * Callers:
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0025958 @ 0x1C0025958
 * Reason: Hex-Rays returned no pseudocode for 0x1C0025958
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0025958: mov     r11, rsp
 * 00000001C002595B: mov     [r11+8], rbx
 * 00000001C002595F: mov     [r11+10h], rbp
 * 00000001C0025963: push    rdi
 * 00000001C0025964: sub     rsp, 50h
 * 00000001C0025968: mov     rdi, rcx
 * 00000001C002596B: movzx   ebx, r9w
 * 00000001C002596F: mov     rcx, cs:off_1C0034008
 * 00000001C0025976: mov     ebp, 4
 * 00000001C002597B: mov     eax, [rcx+2Ch]
 * 00000001C002597E: test    al, 2
 * 00000001C0025980: jz      short loc_1C00259C3
 * 00000001C0025982: cmp     byte ptr [rcx+29h], 2
 * 00000001C0025986: jb      short loc_1C00259C3
 * 00000001C0025988: and     qword ptr [r11-18h], 0
 * 00000001C002598D: lea     rdx, [r11+38h]
 * 00000001C0025991: mov     rax, cs:qword_1C0035A70
 * 00000001C0025998: lea     r8, unk_1C0029BB0
 * 00000001C002599F: mov     rcx, [rcx+18h]
 * 00000001C00259A3: mov     r9d, ebx
 * 00000001C00259A6: mov     [r11-20h], rbp
 * 00000001C00259AA: mov     [r11-28h], rdx
 * 00000001C00259AE: lea     rdx, [r11+30h]
 * 00000001C00259B2: mov     [r11-30h], rbp
 * 00000001C00259B6: mov     [r11-38h], rdx
 * 00000001C00259BA: lea     edx, [rbp+27h]
 * 00000001C00259BD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00259C3: and     [rsp+58h+var_10], 0
 * 00000001C00259C9: lea     rax, [rsp+58h+arg_30]
 * 00000001C00259D1: mov     [rsp+58h+var_18], rbp
 * 00000001C00259D6: lea     r9, unk_1C0029BB0
 * 00000001C00259DD: mov     [rsp+58h+var_20], rax
 * 00000001C00259E2: mov     edx, 2
 * 00000001C00259E7: lea     rax, [rsp+58h+arg_28]
 * 00000001C00259EF: mov     [rsp+58h+var_28], rbp
 * 00000001C00259F4: mov     [rsp+58h+var_30], rax
 * 00000001C00259F9: mov     r8d, edx
 * 00000001C00259FC: mov     rcx, rdi
 * 00000001C00259FF: mov     [rsp+58h+var_38], bx
 * 00000001C0025A04: call    cs:WppAutoLogTrace
 * 00000001C0025A0B: nop     dword ptr [rax+rax+00h]
 * 00000001C0025A10: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0025A15: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0025A1A: add     rsp, 50h
 * 00000001C0025A1E: pop     rdi
 * 00000001C0025A1F: retn
 */
