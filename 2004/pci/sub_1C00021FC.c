/*
 * XREFs of sub_1C00021FC @ 0x1C00021FC
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C0002100 @ 0x1C0002100 (sub_1C0002100.c)
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 *     sub_1C001B3CC @ 0x1C001B3CC (sub_1C001B3CC.c)
 *     sub_1C001B578 @ 0x1C001B578 (sub_1C001B578.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00021FC @ 0x1C00021FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00021FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00021FC: mov     [rsp+arg_0], rbx
 * 00000001C0002201: mov     [rsp+arg_8], rsi
 * 00000001C0002206: push    rdi
 * 00000001C0002207: sub     rsp, 50h
 * 00000001C000220B: mov     rsi, rcx
 * 00000001C000220E: movzx   edi, r9w
 * 00000001C0002212: mov     rcx, cs:off_1C0034008
 * 00000001C0002219: movzx   ebx, dl
 * 00000001C000221C: mov     eax, [rcx+2Ch]
 * 00000001C000221F: test    al, 20h
 * 00000001C0002221: jnz     loc_1C00104AC
 * 00000001C0002227: and     [rsp+58h+var_10], 0
 * 00000001C000222D: lea     rax, [rsp+58h+arg_30]
 * 00000001C0002235: mov     [rsp+58h+var_18], 8
 * 00000001C000223E: lea     r9, unk_1C0029B28
 * 00000001C0002245: mov     [rsp+58h+var_20], rax
 * 00000001C000224A: mov     r8d, 6
 * 00000001C0002250: lea     rax, [rsp+58h+arg_28]
 * 00000001C0002258: mov     [rsp+58h+var_28], 4
 * 00000001C0002261: mov     [rsp+58h+var_30], rax
 * 00000001C0002266: mov     edx, ebx
 * 00000001C0002268: mov     rcx, rsi
 * 00000001C000226B: mov     word ptr [rsp+58h+var_38], di
 * 00000001C0002270: call    cs:WppAutoLogTrace
 * 00000001C0002277: nop     dword ptr [rax+rax+00h]
 * 00000001C000227C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002281: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0002286: add     rsp, 50h
 * 00000001C000228A: pop     rdi
 * 00000001C000228B: retn
 * 00000001C00104AC: cmp     [rcx+29h], bl
 * 00000001C00104AF: jb      loc_1C0002227
 * 00000001C00104B5: and     [rsp+58h+var_18], 0
 * 00000001C00104BB: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00104C3: mov     rax, cs:qword_1C0035A70
 * 00000001C00104CA: lea     r8, unk_1C0029B28
 * 00000001C00104D1: mov     rcx, [rcx+18h]
 * 00000001C00104D5: mov     r9d, edi
 * 00000001C00104D8: mov     [rsp+58h+var_20], 8
 * 00000001C00104E1: mov     [rsp+58h+var_28], rdx
 * 00000001C00104E6: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00104EE: mov     [rsp+58h+var_30], 4
 * 00000001C00104F7: mov     [rsp+58h+var_38], rdx
 * 00000001C00104FC: mov     edx, 2Bh ; '+'
 * 00000001C0010501: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010507: nop
 * 00000001C0010508: jmp     loc_1C0002227
 */
