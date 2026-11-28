/*
 * XREFs of sub_1C000C22C @ 0x1C000C22C
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000C22C @ 0x1C000C22C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C22C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C22C: mov     [rsp+arg_0], rbx
 * 00000001C000C231: push    rbp
 * 00000001C000C232: sub     rsp, 50h
 * 00000001C000C236: mov     rbx, rcx
 * 00000001C000C239: mov     ebp, 0Ch
 * 00000001C000C23E: mov     rcx, cs:off_1C0034008
 * 00000001C000C245: mov     eax, [rcx+2Ch]
 * 00000001C000C248: test    al, 2
 * 00000001C000C24A: jnz     loc_1C00141AA
 * 00000001C000C250: and     [rsp+58h+var_10], 0
 * 00000001C000C256: lea     rax, [rsp+58h+arg_30]
 * 00000001C000C25E: mov     [rsp+58h+var_18], 4
 * 00000001C000C267: lea     r9, unk_1C002A120
 * 00000001C000C26E: mov     [rsp+58h+var_20], rax
 * 00000001C000C273: mov     edx, 4
 * 00000001C000C278: lea     rax, [rsp+58h+arg_28]
 * 00000001C000C280: mov     [rsp+58h+var_28], 8
 * 00000001C000C289: mov     [rsp+58h+var_30], rax
 * 00000001C000C28E: mov     rcx, rbx
 * 00000001C000C291: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000C296: lea     r8d, [rdx-2]
 * 00000001C000C29A: call    cs:WppAutoLogTrace
 * 00000001C000C2A1: nop     dword ptr [rax+rax+00h]
 * 00000001C000C2A6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000C2AB: add     rsp, 50h
 * 00000001C000C2AF: pop     rbp
 * 00000001C000C2B0: retn
 * 00000001C00141AA: cmp     byte ptr [rcx+29h], 4
 * 00000001C00141AE: jb      loc_1C000C250
 * 00000001C00141B4: and     [rsp+58h+var_18], 0
 * 00000001C00141BA: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00141C2: mov     rax, cs:qword_1C0035A70
 * 00000001C00141C9: lea     r8, unk_1C002A120
 * 00000001C00141D0: mov     rcx, [rcx+18h]
 * 00000001C00141D4: mov     [rsp+58h+var_20], 4
 * 00000001C00141DD: mov     [rsp+58h+var_28], rdx
 * 00000001C00141E2: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00141EA: mov     [rsp+58h+var_30], 8
 * 00000001C00141F3: mov     [rsp+58h+var_38], rdx
 * 00000001C00141F8: mov     edx, 2Bh ; '+'
 * 00000001C00141FD: movzx   r9d, bp
 * 00000001C0014201: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014207: nop
 * 00000001C0014208: jmp     loc_1C000C250
 */
