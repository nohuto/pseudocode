/*
 * XREFs of sub_1C0009B70 @ 0x1C0009B70
 * Callers:
 *     sub_1C0009900 @ 0x1C0009900 (sub_1C0009900.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0009B70 @ 0x1C0009B70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009B70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009B70: mov     [rsp+arg_0], rbx
 * 00000001C0009B75: push    rsi
 * 00000001C0009B76: sub     rsp, 90h
 * 00000001C0009B7D: mov     rbx, rcx
 * 00000001C0009B80: mov     esi, 0Bh
 * 00000001C0009B85: mov     rcx, cs:off_1C0024008
 * 00000001C0009B8C: mov     eax, [rcx+2Ch]
 * 00000001C0009B8F: test    al, 20h
 * 00000001C0009B91: jnz     loc_1C0011832
 * 00000001C0009B97: mov     [rsp+98h+var_10], 0
 * 00000001C0009BA3: lea     rax, [rsp+98h+arg_50]
 * 00000001C0009BAB: mov     [rsp+98h+var_18], 8
 * 00000001C0009BB7: lea     r9, unk_1C001E1A8
 * 00000001C0009BBE: mov     [rsp+98h+var_20], rax
 * 00000001C0009BC3: mov     edx, 4
 * 00000001C0009BC8: mov     [rsp+98h+var_28], 4
 * 00000001C0009BD1: lea     rax, [rsp+98h+arg_48]
 * 00000001C0009BD9: mov     [rsp+98h+var_30], rax
 * 00000001C0009BDE: mov     rcx, rbx
 * 00000001C0009BE1: mov     [rsp+98h+var_38], 8
 * 00000001C0009BEA: lea     rax, [rsp+98h+arg_40]
 * 00000001C0009BF2: mov     [rsp+98h+var_40], rax
 * 00000001C0009BF7: lea     r8d, [rdx+2]
 * 00000001C0009BFB: mov     [rsp+98h+var_48], 8
 * 00000001C0009C04: lea     rax, [rsp+98h+arg_38]
 * 00000001C0009C0C: mov     [rsp+98h+var_50], rax
 * 00000001C0009C11: lea     rax, [rsp+98h+arg_30]
 * 00000001C0009C19: mov     [rsp+98h+var_58], 4
 * 00000001C0009C22: mov     [rsp+98h+var_60], rax
 * 00000001C0009C27: lea     rax, [rsp+98h+arg_28]
 * 00000001C0009C2F: mov     [rsp+98h+var_68], 8
 * 00000001C0009C38: mov     [rsp+98h+var_70], rax
 * 00000001C0009C3D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0009C42: call    cs:WppAutoLogTrace
 * 00000001C0009C49: nop     dword ptr [rax+rax+00h]
 * 00000001C0009C4E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0009C56: add     rsp, 90h
 * 00000001C0009C5D: pop     rsi
 * 00000001C0009C5E: retn
 * 00000001C0011832: cmp     byte ptr [rcx+29h], 4
 * 00000001C0011836: jb      loc_1C0009B97
 * 00000001C001183C: mov     rax, cs:qword_1C0025380
 * 00000001C0011843: lea     rdx, [rsp+98h+arg_50]
 * 00000001C001184B: mov     rcx, [rcx+18h]
 * 00000001C001184F: lea     r8, unk_1C001E1A8
 * 00000001C0011856: mov     [rsp+98h+var_18], 0
 * 00000001C0011862: mov     [rsp+98h+var_20], 8
 * 00000001C001186B: mov     [rsp+98h+var_28], rdx
 * 00000001C0011870: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0011878: mov     [rsp+98h+var_30], 4
 * 00000001C0011881: mov     [rsp+98h+var_38], rdx
 * 00000001C0011886: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001188E: mov     [rsp+98h+var_40], 8
 * 00000001C0011897: mov     [rsp+98h+var_48], rdx
 * 00000001C001189C: lea     rdx, [rsp+98h+arg_38]
 * 00000001C00118A4: mov     [rsp+98h+var_50], 8
 * 00000001C00118AD: mov     [rsp+98h+var_58], rdx
 * 00000001C00118B2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C00118BA: mov     [rsp+98h+var_60], 4
 * 00000001C00118C3: mov     [rsp+98h+var_68], rdx
 * 00000001C00118C8: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00118D0: mov     [rsp+98h+var_70], 8
 * 00000001C00118D9: mov     [rsp+98h+var_78], rdx
 * 00000001C00118DE: mov     edx, 2Bh ; '+'
 * 00000001C00118E3: movzx   r9d, si
 * 00000001C00118E7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00118ED: nop
 * 00000001C00118EE: jmp     loc_1C0009B97
 */
