/*
 * XREFs of sub_1C0017A00 @ 0x1C0017A00
 * Callers:
 *     sub_1C00162B4 @ 0x1C00162B4 (sub_1C00162B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0017A00 @ 0x1C0017A00
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017A00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017A00: mov     r11, rsp
 * 00000001C0017A03: mov     [r11+8], rbx
 * 00000001C0017A07: mov     [r11+10h], rsi
 * 00000001C0017A0B: mov     [r11+18h], rdi
 * 00000001C0017A0F: push    r15
 * 00000001C0017A11: sub     rsp, 80h
 * 00000001C0017A18: mov     rcx, cs:off_1C0024008
 * 00000001C0017A1F: mov     esi, 4
 * 00000001C0017A24: mov     rdi, cs:qword_1C00253A8
 * 00000001C0017A2B: mov     rbx, [rsp+88h+arg_28]
 * 00000001C0017A33: mov     eax, [rcx+2Ch]
 * 00000001C0017A36: lea     r15d, [rsi+44h]
 * 00000001C0017A3A: test    al, 1
 * 00000001C0017A3C: jz      short loc_1C0017AA8
 * 00000001C0017A3E: cmp     [rcx+29h], sil
 * 00000001C0017A42: jb      short loc_1C0017AA8
 * 00000001C0017A44: and     qword ptr [r11-18h], 0
 * 00000001C0017A49: lea     rdx, [r11+50h]
 * 00000001C0017A4D: mov     rax, cs:qword_1C0025380
 * 00000001C0017A54: lea     r8, unk_1C001E198
 * 00000001C0017A5B: mov     rcx, [rcx+18h]
 * 00000001C0017A5F: mov     [r11-20h], rsi
 * 00000001C0017A63: mov     [r11-28h], rdx
 * 00000001C0017A67: lea     rdx, [r11+48h]
 * 00000001C0017A6B: mov     [r11-30h], rsi
 * 00000001C0017A6F: mov     [r11-38h], rdx
 * 00000001C0017A73: lea     rdx, [r11+40h]
 * 00000001C0017A77: mov     [r11-40h], rsi
 * 00000001C0017A7B: mov     [r11-48h], rdx
 * 00000001C0017A7F: lea     rdx, [r11+38h]
 * 00000001C0017A83: mov     qword ptr [r11-50h], 8
 * 00000001C0017A8B: mov     [r11-58h], rdx
 * 00000001C0017A8F: lea     edx, [rsi+27h]
 * 00000001C0017A92: mov     qword ptr [r11-60h], 10h
 * 00000001C0017A9A: movzx   r9d, r15w
 * 00000001C0017A9E: mov     [r11-68h], rbx
 * 00000001C0017AA2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017AA8: and     [rsp+88h+var_10], 0
 * 00000001C0017AAE: lea     rax, [rsp+88h+arg_48]
 * 00000001C0017AB6: mov     [rsp+88h+var_18], rsi
 * 00000001C0017ABB: lea     r9, unk_1C001E198
 * 00000001C0017AC2: mov     [rsp+88h+var_20], rax
 * 00000001C0017AC7: mov     r8d, 1
 * 00000001C0017ACD: mov     [rsp+88h+var_28], rsi
 * 00000001C0017AD2: lea     rax, [rsp+88h+arg_40]
 * 00000001C0017ADA: mov     [rsp+88h+var_30], rax
 * 00000001C0017ADF: mov     edx, esi
 * 00000001C0017AE1: mov     [rsp+88h+var_38], rsi
 * 00000001C0017AE6: lea     rax, [rsp+88h+arg_38]
 * 00000001C0017AEE: mov     [rsp+88h+var_40], rax
 * 00000001C0017AF3: mov     rcx, rdi
 * 00000001C0017AF6: mov     [rsp+88h+var_48], 8
 * 00000001C0017AFF: lea     rax, [rsp+88h+arg_30]
 * 00000001C0017B07: mov     [rsp+88h+var_50], rax
 * 00000001C0017B0C: mov     [rsp+88h+var_58], 10h
 * 00000001C0017B15: mov     [rsp+88h+var_60], rbx
 * 00000001C0017B1A: mov     [rsp+88h+var_68], r15w
 * 00000001C0017B20: call    cs:WppAutoLogTrace
 * 00000001C0017B27: nop     dword ptr [rax+rax+00h]
 * 00000001C0017B2C: lea     r11, [rsp+88h+var_8]
 * 00000001C0017B34: mov     rbx, [r11+10h]
 * 00000001C0017B38: mov     rsi, [r11+18h]
 * 00000001C0017B3C: mov     rdi, [r11+20h]
 * 00000001C0017B40: mov     rsp, r11
 * 00000001C0017B43: pop     r15
 * 00000001C0017B45: retn
 */
