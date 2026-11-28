/*
 * XREFs of sub_1C0002550 @ 0x1C0002550
 * Callers:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0002550 @ 0x1C0002550
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002550
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002550: mov     [rsp+arg_0], rbx
 * 00000001C0002555: mov     [rsp+arg_8], rsi
 * 00000001C000255A: push    rdi
 * 00000001C000255B: sub     rsp, 50h
 * 00000001C000255F: mov     rdi, rcx
 * 00000001C0002562: movzx   ebx, r9w
 * 00000001C0002566: mov     rcx, cs:off_1C0034008
 * 00000001C000256D: mov     esi, 4
 * 00000001C0002572: mov     eax, [rcx+2Ch]
 * 00000001C0002575: test    al, 10h
 * 00000001C0002577: jnz     loc_1C001084C
 * 00000001C000257D: and     [rsp+58h+var_10], 0
 * 00000001C0002583: lea     rax, [rsp+58h+arg_30]
 * 00000001C000258B: mov     [rsp+58h+var_18], rsi
 * 00000001C0002590: lea     r9, unk_1C0029AE0
 * 00000001C0002597: mov     [rsp+58h+var_20], rax
 * 00000001C000259C: mov     r8d, 5
 * 00000001C00025A2: lea     rax, [rsp+58h+arg_28]
 * 00000001C00025AA: mov     [rsp+58h+var_28], rsi
 * 00000001C00025AF: mov     [rsp+58h+var_30], rax
 * 00000001C00025B4: mov     edx, esi
 * 00000001C00025B6: mov     rcx, rdi
 * 00000001C00025B9: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C00025BE: call    cs:WppAutoLogTrace
 * 00000001C00025C5: nop     dword ptr [rax+rax+00h]
 * 00000001C00025CA: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00025CF: mov     rsi, [rsp+58h+arg_8]
 * 00000001C00025D4: add     rsp, 50h
 * 00000001C00025D8: pop     rdi
 * 00000001C00025D9: retn
 * 00000001C001084C: cmp     [rcx+29h], sil
 * 00000001C0010850: jb      loc_1C000257D
 * 00000001C0010856: and     [rsp+58h+var_18], 0
 * 00000001C001085C: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0010864: mov     rax, cs:qword_1C0035A70
 * 00000001C001086B: lea     r8, unk_1C0029AE0
 * 00000001C0010872: mov     rcx, [rcx+18h]
 * 00000001C0010876: mov     r9d, ebx
 * 00000001C0010879: mov     [rsp+58h+var_20], rsi
 * 00000001C001087E: mov     [rsp+58h+var_28], rdx
 * 00000001C0010883: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001088B: mov     [rsp+58h+var_30], rsi
 * 00000001C0010890: mov     [rsp+58h+var_38], rdx
 * 00000001C0010895: mov     edx, 2Bh ; '+'
 * 00000001C001089A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00108A0: nop
 * 00000001C00108A1: jmp     loc_1C000257D
 */
