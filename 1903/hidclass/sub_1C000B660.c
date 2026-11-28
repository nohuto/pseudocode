/*
 * XREFs of sub_1C000B660 @ 0x1C000B660
 * Callers:
 *     sub_1C0001130 @ 0x1C0001130 (sub_1C0001130.c)
 *     sub_1C0001604 @ 0x1C0001604 (sub_1C0001604.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000B660 @ 0x1C000B660
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B660
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B660: mov     [rsp+arg_0], rbx
 * 00000001C000B665: push    rsi
 * 00000001C000B666: sub     rsp, 70h
 * 00000001C000B66A: mov     rbx, rcx
 * 00000001C000B66D: mov     esi, 0Ch
 * 00000001C000B672: mov     rcx, cs:off_1C0024008
 * 00000001C000B679: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000B680: jnz     loc_1C0011F38
 * 00000001C000B686: mov     [rsp+78h+var_10], 0
 * 00000001C000B68F: lea     rax, [rsp+78h+arg_40]
 * 00000001C000B697: mov     [rsp+78h+var_18], 4
 * 00000001C000B6A0: lea     r9, unk_1C001E1F0
 * 00000001C000B6A7: mov     [rsp+78h+var_20], rax
 * 00000001C000B6AC: mov     edx, 4
 * 00000001C000B6B1: mov     [rsp+78h+var_28], 4
 * 00000001C000B6BA: lea     rax, [rsp+78h+arg_38]
 * 00000001C000B6C2: mov     [rsp+78h+var_30], rax
 * 00000001C000B6C7: mov     rcx, rbx
 * 00000001C000B6CA: mov     [rsp+78h+var_38], 4
 * 00000001C000B6D3: lea     rax, [rsp+78h+arg_30]
 * 00000001C000B6DB: mov     [rsp+78h+var_40], rax
 * 00000001C000B6E0: lea     r8d, [rdx+5]
 * 00000001C000B6E4: lea     rax, [rsp+78h+arg_28]
 * 00000001C000B6EC: mov     [rsp+78h+var_48], 8
 * 00000001C000B6F5: mov     [rsp+78h+var_50], rax
 * 00000001C000B6FA: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000B6FF: call    cs:WppAutoLogTrace
 * 00000001C000B706: nop     dword ptr [rax+rax+00h]
 * 00000001C000B70B: mov     rbx, [rsp+78h+arg_0]
 * 00000001C000B713: add     rsp, 70h
 * 00000001C000B717: pop     rsi
 * 00000001C000B718: retn
 * 00000001C0011F38: cmp     byte ptr [rcx+29h], 4
 * 00000001C0011F3C: jb      loc_1C000B686
 * 00000001C0011F42: mov     rax, cs:qword_1C0025380
 * 00000001C0011F49: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0011F51: mov     rcx, [rcx+18h]
 * 00000001C0011F55: lea     r8, unk_1C001E1F0
 * 00000001C0011F5C: mov     [rsp+78h+var_18], 0
 * 00000001C0011F65: mov     [rsp+78h+var_20], 4
 * 00000001C0011F6E: mov     [rsp+78h+var_28], rdx
 * 00000001C0011F73: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0011F7B: mov     [rsp+78h+var_30], 4
 * 00000001C0011F84: mov     [rsp+78h+var_38], rdx
 * 00000001C0011F89: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0011F91: mov     [rsp+78h+var_40], 4
 * 00000001C0011F9A: mov     [rsp+78h+var_48], rdx
 * 00000001C0011F9F: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0011FA7: mov     [rsp+78h+var_50], 8
 * 00000001C0011FB0: mov     [rsp+78h+var_58], rdx
 * 00000001C0011FB5: mov     edx, 2Bh ; '+'
 * 00000001C0011FBA: movzx   r9d, si
 * 00000001C0011FBE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011FC4: nop
 * 00000001C0011FC5: jmp     loc_1C000B686
 */
