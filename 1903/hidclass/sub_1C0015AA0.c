/*
 * XREFs of sub_1C0015AA0 @ 0x1C0015AA0
 * Callers:
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0015AA0 @ 0x1C0015AA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015AA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015AA0: mov     r11, rsp
 * 00000001C0015AA3: mov     [r11+8], rbx
 * 00000001C0015AA7: mov     [r11+10h], rsi
 * 00000001C0015AAB: mov     [r11+18h], rdi
 * 00000001C0015AAF: push    r14
 * 00000001C0015AB1: sub     rsp, 80h
 * 00000001C0015AB8: mov     edi, 4
 * 00000001C0015ABD: mov     rbx, rcx
 * 00000001C0015AC0: mov     rcx, cs:off_1C0024008
 * 00000001C0015AC7: lea     esi, [rdi+4]
 * 00000001C0015ACA: mov     eax, [rcx+2Ch]
 * 00000001C0015ACD: lea     r14d, [rdi+13h]
 * 00000001C0015AD1: test    al, 10h
 * 00000001C0015AD3: jz      short loc_1C0015B3F
 * 00000001C0015AD5: cmp     byte ptr [rcx+29h], 2
 * 00000001C0015AD9: jb      short loc_1C0015B3F
 * 00000001C0015ADB: and     qword ptr [r11-18h], 0
 * 00000001C0015AE0: lea     rdx, [r11+50h]
 * 00000001C0015AE4: mov     rax, cs:qword_1C0025380
 * 00000001C0015AEB: lea     r8, unk_1C001E1E0
 * 00000001C0015AF2: mov     rcx, [rcx+18h]
 * 00000001C0015AF6: mov     qword ptr [r11-20h], 1
 * 00000001C0015AFE: mov     [r11-28h], rdx
 * 00000001C0015B02: lea     rdx, [r11+48h]
 * 00000001C0015B06: mov     [r11-30h], rdi
 * 00000001C0015B0A: mov     [r11-38h], rdx
 * 00000001C0015B0E: lea     rdx, [r11+40h]
 * 00000001C0015B12: mov     [r11-40h], rsi
 * 00000001C0015B16: mov     [r11-48h], rdx
 * 00000001C0015B1A: lea     rdx, [r11+38h]
 * 00000001C0015B1E: mov     [r11-50h], rdi
 * 00000001C0015B22: mov     [r11-58h], rdx
 * 00000001C0015B26: lea     rdx, [r11+30h]
 * 00000001C0015B2A: mov     [r11-60h], rsi
 * 00000001C0015B2E: mov     [r11-68h], rdx
 * 00000001C0015B32: lea     edx, [rdi+27h]
 * 00000001C0015B35: movzx   r9d, r14w
 * 00000001C0015B39: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015B3F: and     [rsp+88h+var_10], 0
 * 00000001C0015B45: lea     rax, [rsp+88h+arg_48]
 * 00000001C0015B4D: mov     [rsp+88h+var_18], 1
 * 00000001C0015B56: lea     r9, unk_1C001E1E0
 * 00000001C0015B5D: mov     [rsp+88h+var_20], rax
 * 00000001C0015B62: mov     edx, 2
 * 00000001C0015B67: mov     [rsp+88h+var_28], rdi
 * 00000001C0015B6C: lea     rax, [rsp+88h+arg_40]
 * 00000001C0015B74: mov     [rsp+88h+var_30], rax
 * 00000001C0015B79: mov     rcx, rbx
 * 00000001C0015B7C: mov     [rsp+88h+var_38], rsi
 * 00000001C0015B81: lea     rax, [rsp+88h+arg_38]
 * 00000001C0015B89: mov     [rsp+88h+var_40], rax
 * 00000001C0015B8E: lea     r8d, [rdx+3]
 * 00000001C0015B92: mov     [rsp+88h+var_48], rdi
 * 00000001C0015B97: lea     rax, [rsp+88h+arg_30]
 * 00000001C0015B9F: mov     [rsp+88h+var_50], rax
 * 00000001C0015BA4: lea     rax, [rsp+88h+arg_28]
 * 00000001C0015BAC: mov     [rsp+88h+var_58], rsi
 * 00000001C0015BB1: mov     [rsp+88h+var_60], rax
 * 00000001C0015BB6: mov     [rsp+88h+var_68], r14w
 * 00000001C0015BBC: call    cs:WppAutoLogTrace
 * 00000001C0015BC3: nop     dword ptr [rax+rax+00h]
 * 00000001C0015BC8: lea     r11, [rsp+88h+var_8]
 * 00000001C0015BD0: mov     rbx, [r11+10h]
 * 00000001C0015BD4: mov     rsi, [r11+18h]
 * 00000001C0015BD8: mov     rdi, [r11+20h]
 * 00000001C0015BDC: mov     rsp, r11
 * 00000001C0015BDF: pop     r14
 * 00000001C0015BE1: retn
 */
