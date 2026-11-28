/*
 * XREFs of sub_1C0002B4C @ 0x1C0002B4C
 * Callers:
 *     sub_1C0002870 @ 0x1C0002870 (sub_1C0002870.c)
 *     sub_1C0002AC0 @ 0x1C0002AC0 (sub_1C0002AC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0002B4C @ 0x1C0002B4C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002B4C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002B4C: mov     [rsp+arg_0], rbx
 * 00000001C0002B51: push    rdi
 * 00000001C0002B52: sub     rsp, 40h
 * 00000001C0002B56: mov     rdi, rcx
 * 00000001C0002B59: movzx   ebx, r9w
 * 00000001C0002B5D: mov     rcx, cs:off_1C0034008
 * 00000001C0002B64: mov     eax, [rcx+2Ch]
 * 00000001C0002B67: test    al, 10h
 * 00000001C0002B69: jnz     loc_1C00109C4
 * 00000001C0002B6F: and     [rsp+48h+var_10], 0
 * 00000001C0002B75: lea     rax, [rsp+48h+arg_28]
 * 00000001C0002B7A: mov     edx, 4
 * 00000001C0002B7F: mov     [rsp+48h+var_18], 8
 * 00000001C0002B88: mov     [rsp+48h+var_20], rax
 * 00000001C0002B8D: lea     r9, unk_1C0029AE0
 * 00000001C0002B94: mov     rcx, rdi
 * 00000001C0002B97: mov     word ptr [rsp+48h+var_28], bx
 * 00000001C0002B9C: lea     r8d, [rdx+1]
 * 00000001C0002BA0: call    cs:WppAutoLogTrace
 * 00000001C0002BA7: nop     dword ptr [rax+rax+00h]
 * 00000001C0002BAC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0002BB1: add     rsp, 40h
 * 00000001C0002BB5: pop     rdi
 * 00000001C0002BB6: retn
 * 00000001C00109C4: cmp     byte ptr [rcx+29h], 4
 * 00000001C00109C8: jb      loc_1C0002B6F
 * 00000001C00109CE: and     [rsp+48h+var_18], 0
 * 00000001C00109D4: lea     rdx, [rsp+48h+arg_28]
 * 00000001C00109D9: mov     rax, cs:qword_1C0035A70
 * 00000001C00109E0: lea     r8, unk_1C0029AE0
 * 00000001C00109E7: mov     rcx, [rcx+18h]
 * 00000001C00109EB: mov     r9d, ebx
 * 00000001C00109EE: mov     [rsp+48h+var_20], 8
 * 00000001C00109F7: mov     [rsp+48h+var_28], rdx
 * 00000001C00109FC: mov     edx, 2Bh ; '+'
 * 00000001C0010A01: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010A07: nop
 * 00000001C0010A08: jmp     loc_1C0002B6F
 */
