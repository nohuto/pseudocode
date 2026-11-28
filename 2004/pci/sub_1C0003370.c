/*
 * XREFs of sub_1C0003370 @ 0x1C0003370
 * Callers:
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0003370 @ 0x1C0003370
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003370
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003370: mov     [rsp+arg_0], rbx
 * 00000001C0003375: mov     [rsp+arg_8], rbp
 * 00000001C000337A: push    rdi
 * 00000001C000337B: sub     rsp, 60h
 * 00000001C000337F: mov     rbx, rcx
 * 00000001C0003382: mov     edi, 4
 * 00000001C0003387: mov     rcx, cs:off_1C0034008
 * 00000001C000338E: lea     ebp, [rdi+12h]
 * 00000001C0003391: mov     eax, [rcx+2Ch]
 * 00000001C0003394: test    al, 20h
 * 00000001C0003396: jnz     loc_1C00110B4
 * 00000001C000339C: and     [rsp+68h+var_10], 0
 * 00000001C00033A2: lea     rax, [rsp+68h+arg_38]
 * 00000001C00033AA: mov     [rsp+68h+var_18], rdi
 * 00000001C00033AF: lea     r9, unk_1C0029B28
 * 00000001C00033B6: mov     [rsp+68h+var_20], rax
 * 00000001C00033BB: mov     r8d, 6
 * 00000001C00033C1: mov     [rsp+68h+var_28], 8
 * 00000001C00033CA: lea     rax, [rsp+68h+arg_30]
 * 00000001C00033D2: mov     [rsp+68h+var_30], rax
 * 00000001C00033D7: mov     edx, edi
 * 00000001C00033D9: lea     rax, [rsp+68h+arg_28]
 * 00000001C00033E1: mov     [rsp+68h+var_38], rdi
 * 00000001C00033E6: mov     [rsp+68h+var_40], rax
 * 00000001C00033EB: mov     rcx, rbx
 * 00000001C00033EE: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C00033F3: call    cs:WppAutoLogTrace
 * 00000001C00033FA: nop     dword ptr [rax+rax+00h]
 * 00000001C00033FF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0003404: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0003409: add     rsp, 60h
 * 00000001C000340D: pop     rdi
 * 00000001C000340E: retn
 * 00000001C00110B4: cmp     [rcx+29h], dil
 * 00000001C00110B8: jb      loc_1C000339C
 * 00000001C00110BE: and     [rsp+68h+var_18], 0
 * 00000001C00110C4: lea     rdx, [rsp+68h+arg_38]
 * 00000001C00110CC: mov     rax, cs:qword_1C0035A70
 * 00000001C00110D3: lea     r8, unk_1C0029B28
 * 00000001C00110DA: mov     rcx, [rcx+18h]
 * 00000001C00110DE: mov     [rsp+68h+var_20], rdi
 * 00000001C00110E3: mov     [rsp+68h+var_28], rdx
 * 00000001C00110E8: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00110F0: mov     [rsp+68h+var_30], 8
 * 00000001C00110F9: mov     [rsp+68h+var_38], rdx
 * 00000001C00110FE: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0011106: mov     [rsp+68h+var_40], rdi
 * 00000001C001110B: mov     [rsp+68h+var_48], rdx
 * 00000001C0011110: mov     edx, 2Bh ; '+'
 * 00000001C0011115: movzx   r9d, bp
 * 00000001C0011119: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001111F: nop
 * 00000001C0011120: jmp     loc_1C000339C
 */
