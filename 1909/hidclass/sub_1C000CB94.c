/*
 * XREFs of sub_1C000CB94 @ 0x1C000CB94
 * Callers:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000CB94 @ 0x1C000CB94
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CB94
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CB94: mov     [rsp+arg_0], rbx
 * 00000001C000CB99: mov     [rsp+arg_8], rbp
 * 00000001C000CB9E: mov     [rsp+arg_10], rsi
 * 00000001C000CBA3: push    rdi
 * 00000001C000CBA4: sub     rsp, 70h
 * 00000001C000CBA8: mov     edi, 4
 * 00000001C000CBAD: mov     rbx, rcx
 * 00000001C000CBB0: mov     rcx, cs:off_1C0024008
 * 00000001C000CBB7: lea     ebp, [rdi+4Ah]
 * 00000001C000CBBA: mov     eax, [rcx+2Ch]
 * 00000001C000CBBD: lea     esi, [rdi+4]
 * 00000001C000CBC0: test    al, 2
 * 00000001C000CBC2: jnz     loc_1C0011B76
 * 00000001C000CBC8: and     [rsp+78h+var_10], 0
 * 00000001C000CBCE: lea     rax, [rsp+78h+arg_40]
 * 00000001C000CBD6: mov     [rsp+78h+var_18], rdi
 * 00000001C000CBDB: lea     r9, unk_1C001E198
 * 00000001C000CBE2: mov     [rsp+78h+var_20], rax
 * 00000001C000CBE7: mov     r8d, 2
 * 00000001C000CBED: mov     [rsp+78h+var_28], rsi
 * 00000001C000CBF2: lea     rax, [rsp+78h+arg_38]
 * 00000001C000CBFA: mov     [rsp+78h+var_30], rax
 * 00000001C000CBFF: mov     edx, edi
 * 00000001C000CC01: mov     [rsp+78h+var_38], rdi
 * 00000001C000CC06: lea     rax, [rsp+78h+arg_30]
 * 00000001C000CC0E: mov     [rsp+78h+var_40], rax
 * 00000001C000CC13: mov     rcx, rbx
 * 00000001C000CC16: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CC1E: mov     [rsp+78h+var_48], rsi
 * 00000001C000CC23: mov     [rsp+78h+var_50], rax
 * 00000001C000CC28: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000CC2D: call    cs:WppAutoLogTrace
 * 00000001C000CC34: nop     dword ptr [rax+rax+00h]
 * 00000001C000CC39: lea     r11, [rsp+78h+var_8]
 * 00000001C000CC3E: mov     rbx, [r11+10h]
 * 00000001C000CC42: mov     rbp, [r11+18h]
 * 00000001C000CC46: mov     rsi, [r11+20h]
 * 00000001C000CC4A: mov     rsp, r11
 * 00000001C000CC4D: pop     rdi
 * 00000001C000CC4E: retn
 * 00000001C0011B76: cmp     [rcx+29h], dil
 * 00000001C0011B7A: jb      loc_1C000CBC8
 * 00000001C0011B80: and     [rsp+78h+var_18], 0
 * 00000001C0011B86: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0011B8E: mov     rax, cs:qword_1C0025380
 * 00000001C0011B95: lea     r8, unk_1C001E198
 * 00000001C0011B9C: mov     rcx, [rcx+18h]
 * 00000001C0011BA0: mov     [rsp+78h+var_20], rdi
 * 00000001C0011BA5: mov     [rsp+78h+var_28], rdx
 * 00000001C0011BAA: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0011BB2: mov     [rsp+78h+var_30], rsi
 * 00000001C0011BB7: mov     [rsp+78h+var_38], rdx
 * 00000001C0011BBC: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0011BC4: mov     [rsp+78h+var_40], rdi
 * 00000001C0011BC9: mov     [rsp+78h+var_48], rdx
 * 00000001C0011BCE: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0011BD6: mov     [rsp+78h+var_50], rsi
 * 00000001C0011BDB: mov     [rsp+78h+var_58], rdx
 * 00000001C0011BE0: mov     edx, 2Bh ; '+'
 * 00000001C0011BE5: movzx   r9d, bp
 * 00000001C0011BE9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011BEF: nop
 * 00000001C0011BF0: jmp     loc_1C000CBC8
 */
