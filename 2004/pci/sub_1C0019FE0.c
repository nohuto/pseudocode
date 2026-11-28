/*
 * XREFs of sub_1C0019FE0 @ 0x1C0019FE0
 * Callers:
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000C760 @ 0x1C000C760 (sub_1C000C760.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0019FE0 @ 0x1C0019FE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019FE0: mov     r11, rsp
 * 00000001C0019FE3: mov     [r11+8], rbx
 * 00000001C0019FE7: mov     [r11+10h], rbp
 * 00000001C0019FEB: push    rsi
 * 00000001C0019FEC: sub     rsp, 50h
 * 00000001C0019FF0: mov     rbx, rcx
 * 00000001C0019FF3: mov     ebp, 13h
 * 00000001C0019FF8: mov     rcx, cs:off_1C0034008
 * 00000001C0019FFF: lea     esi, [rbp-0Fh]
 * 00000001C001A002: mov     eax, [rcx+2Ch]
 * 00000001C001A005: test    al, 10h
 * 00000001C001A007: jz      short loc_1C001A04B
 * 00000001C001A009: cmp     byte ptr [rcx+29h], 5
 * 00000001C001A00D: jb      short loc_1C001A04B
 * 00000001C001A00F: and     qword ptr [r11-18h], 0
 * 00000001C001A014: lea     rdx, [r11+38h]
 * 00000001C001A018: mov     rax, cs:qword_1C0035A70
 * 00000001C001A01F: lea     r8, unk_1C0029AE0
 * 00000001C001A026: mov     rcx, [rcx+18h]
 * 00000001C001A02A: mov     [r11-20h], rsi
 * 00000001C001A02E: mov     [r11-28h], rdx
 * 00000001C001A032: lea     rdx, [r11+30h]
 * 00000001C001A036: mov     [r11-30h], rsi
 * 00000001C001A03A: mov     [r11-38h], rdx
 * 00000001C001A03E: lea     edx, [rbp+18h]
 * 00000001C001A041: movzx   r9d, bp
 * 00000001C001A045: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A04B: and     [rsp+58h+var_10], 0
 * 00000001C001A051: lea     rax, [rsp+58h+arg_30]
 * 00000001C001A059: mov     [rsp+58h+var_18], rsi
 * 00000001C001A05E: lea     r9, unk_1C0029AE0
 * 00000001C001A065: mov     [rsp+58h+var_20], rax
 * 00000001C001A06A: mov     edx, 5
 * 00000001C001A06F: lea     rax, [rsp+58h+arg_28]
 * 00000001C001A077: mov     [rsp+58h+var_28], rsi
 * 00000001C001A07C: mov     [rsp+58h+var_30], rax
 * 00000001C001A081: mov     r8d, edx
 * 00000001C001A084: mov     rcx, rbx
 * 00000001C001A087: mov     [rsp+58h+var_38], bp
 * 00000001C001A08C: call    cs:WppAutoLogTrace
 * 00000001C001A093: nop     dword ptr [rax+rax+00h]
 * 00000001C001A098: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001A09D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001A0A2: add     rsp, 50h
 * 00000001C001A0A6: pop     rsi
 * 00000001C001A0A7: retn
 */
