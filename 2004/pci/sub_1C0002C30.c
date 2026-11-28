/*
 * XREFs of sub_1C0002C30 @ 0x1C0002C30
 * Callers:
 *     sub_1C0002BC0 @ 0x1C0002BC0 (sub_1C0002BC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0002C30 @ 0x1C0002C30
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002C30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002C30: mov     [rsp+arg_0], rbx
 * 00000001C0002C35: mov     [rsp+arg_8], rbp
 * 00000001C0002C3A: push    rdi
 * 00000001C0002C3B: sub     rsp, 60h
 * 00000001C0002C3F: mov     rbx, rcx
 * 00000001C0002C42: mov     edi, 4
 * 00000001C0002C47: mov     rcx, cs:off_1C0034008
 * 00000001C0002C4E: lea     ebp, [rdi+9]
 * 00000001C0002C51: mov     eax, [rcx+2Ch]
 * 00000001C0002C54: test    al, 10h
 * 00000001C0002C56: jnz     loc_1C0010A0E
 * 00000001C0002C5C: and     [rsp+68h+var_10], 0
 * 00000001C0002C62: lea     rax, [rsp+68h+arg_38]
 * 00000001C0002C6A: mov     [rsp+68h+var_18], 8
 * 00000001C0002C73: lea     r9, unk_1C0029AE0
 * 00000001C0002C7A: mov     [rsp+68h+var_20], rax
 * 00000001C0002C7F: mov     r8d, 5
 * 00000001C0002C85: mov     [rsp+68h+var_28], rdi
 * 00000001C0002C8A: lea     rax, [rsp+68h+arg_30]
 * 00000001C0002C92: mov     [rsp+68h+var_30], rax
 * 00000001C0002C97: mov     edx, edi
 * 00000001C0002C99: lea     rax, [rsp+68h+arg_28]
 * 00000001C0002CA1: mov     [rsp+68h+var_38], rdi
 * 00000001C0002CA6: mov     [rsp+68h+var_40], rax
 * 00000001C0002CAB: mov     rcx, rbx
 * 00000001C0002CAE: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0002CB3: call    cs:WppAutoLogTrace
 * 00000001C0002CBA: nop     dword ptr [rax+rax+00h]
 * 00000001C0002CBF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0002CC4: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0002CC9: add     rsp, 60h
 * 00000001C0002CCD: pop     rdi
 * 00000001C0002CCE: retn
 * 00000001C0010A0E: cmp     [rcx+29h], dil
 * 00000001C0010A12: jb      loc_1C0002C5C
 * 00000001C0010A18: and     [rsp+68h+var_18], 0
 * 00000001C0010A1E: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0010A26: mov     rax, cs:qword_1C0035A70
 * 00000001C0010A2D: lea     r8, unk_1C0029AE0
 * 00000001C0010A34: mov     rcx, [rcx+18h]
 * 00000001C0010A38: mov     [rsp+68h+var_20], 8
 * 00000001C0010A41: mov     [rsp+68h+var_28], rdx
 * 00000001C0010A46: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0010A4E: mov     [rsp+68h+var_30], rdi
 * 00000001C0010A53: mov     [rsp+68h+var_38], rdx
 * 00000001C0010A58: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0010A60: mov     [rsp+68h+var_40], rdi
 * 00000001C0010A65: mov     [rsp+68h+var_48], rdx
 * 00000001C0010A6A: mov     edx, 2Bh ; '+'
 * 00000001C0010A6F: movzx   r9d, bp
 * 00000001C0010A73: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010A79: nop
 * 00000001C0010A7A: jmp     loc_1C0002C5C
 */
