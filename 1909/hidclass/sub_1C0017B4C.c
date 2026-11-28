/*
 * XREFs of sub_1C0017B4C @ 0x1C0017B4C
 * Callers:
 *     sub_1C0031C04 @ 0x1C0031C04 (sub_1C0031C04.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0017B4C @ 0x1C0017B4C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017B4C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017B4C: mov     r11, rsp
 * 00000001C0017B4F: mov     [r11+8], rbx
 * 00000001C0017B53: push    rdi
 * 00000001C0017B54: sub     rsp, 50h
 * 00000001C0017B58: mov     rcx, cs:off_1C0024008
 * 00000001C0017B5F: movzx   ebx, r9w
 * 00000001C0017B63: mov     rdi, cs:qword_1C00253A8
 * 00000001C0017B6A: mov     eax, [rcx+2Ch]
 * 00000001C0017B6D: test    al, 4
 * 00000001C0017B6F: jz      short loc_1C0017BBD
 * 00000001C0017B71: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017B75: jb      short loc_1C0017BBD
 * 00000001C0017B77: and     qword ptr [r11-18h], 0
 * 00000001C0017B7C: lea     rdx, [r11+38h]
 * 00000001C0017B80: mov     rax, cs:qword_1C0025380
 * 00000001C0017B87: lea     r8, unk_1C001E198
 * 00000001C0017B8E: mov     rcx, [rcx+18h]
 * 00000001C0017B92: mov     qword ptr [r11-20h], 4
 * 00000001C0017B9A: mov     [r11-28h], rdx
 * 00000001C0017B9E: lea     rdx, [r11+30h]
 * 00000001C0017BA2: mov     qword ptr [r11-30h], 8
 * 00000001C0017BAA: mov     [r11-38h], rdx
 * 00000001C0017BAE: mov     edx, 2Bh ; '+'
 * 00000001C0017BB3: movzx   r9d, bx
 * 00000001C0017BB7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017BBD: and     [rsp+58h+var_10], 0
 * 00000001C0017BC3: lea     rax, [rsp+58h+arg_30]
 * 00000001C0017BCB: mov     [rsp+58h+var_18], 4
 * 00000001C0017BD4: lea     r9, unk_1C001E198
 * 00000001C0017BDB: mov     [rsp+58h+var_20], rax
 * 00000001C0017BE0: mov     edx, 2
 * 00000001C0017BE5: lea     rax, [rsp+58h+arg_28]
 * 00000001C0017BED: mov     [rsp+58h+var_28], 8
 * 00000001C0017BF6: mov     [rsp+58h+var_30], rax
 * 00000001C0017BFB: mov     rcx, rdi
 * 00000001C0017BFE: mov     [rsp+58h+var_38], bx
 * 00000001C0017C03: lea     r8d, [rdx+1]
 * 00000001C0017C07: call    cs:WppAutoLogTrace
 * 00000001C0017C0E: nop     dword ptr [rax+rax+00h]
 * 00000001C0017C13: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0017C18: add     rsp, 50h
 * 00000001C0017C1C: pop     rdi
 * 00000001C0017C1D: retn
 */
