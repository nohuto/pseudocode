/*
 * XREFs of sub_1C001C7D0 @ 0x1C001C7D0
 * Callers:
 *     sub_1C001C5E8 @ 0x1C001C5E8 (sub_1C001C5E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001C7D0 @ 0x1C001C7D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C7D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C7D0: mov     r11, rsp
 * 00000001C001C7D3: mov     [r11+8], rbx
 * 00000001C001C7D7: mov     [r11+10h], rbp
 * 00000001C001C7DB: mov     [r11+18h], rsi
 * 00000001C001C7DF: push    rdi
 * 00000001C001C7E0: sub     rsp, 70h
 * 00000001C001C7E4: mov     ebp, 0Ah
 * 00000001C001C7E9: mov     rbx, rcx
 * 00000001C001C7EC: mov     rcx, cs:off_1C0024008
 * 00000001C001C7F3: lea     edi, [rbp-6]
 * 00000001C001C7F6: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001C7FD: lea     esi, [rbp-2]
 * 00000001C001C800: jz      short loc_1C001C85C
 * 00000001C001C802: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C806: jb      short loc_1C001C85C
 * 00000001C001C808: and     qword ptr [r11-18h], 0
 * 00000001C001C80D: lea     rdx, [r11+48h]
 * 00000001C001C811: mov     rax, cs:qword_1C0025380
 * 00000001C001C818: lea     r8, unk_1C001E1F0
 * 00000001C001C81F: mov     rcx, [rcx+18h]
 * 00000001C001C823: mov     [r11-20h], rdi
 * 00000001C001C827: mov     [r11-28h], rdx
 * 00000001C001C82B: lea     rdx, [r11+40h]
 * 00000001C001C82F: mov     [r11-30h], rdi
 * 00000001C001C833: mov     [r11-38h], rdx
 * 00000001C001C837: lea     rdx, [r11+38h]
 * 00000001C001C83B: mov     [r11-40h], rsi
 * 00000001C001C83F: mov     [r11-48h], rdx
 * 00000001C001C843: lea     rdx, [r11+30h]
 * 00000001C001C847: mov     [r11-50h], rsi
 * 00000001C001C84B: mov     [r11-58h], rdx
 * 00000001C001C84F: lea     edx, [rbp+21h]
 * 00000001C001C852: movzx   r9d, bp
 * 00000001C001C856: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C85C: and     [rsp+78h+var_10], 0
 * 00000001C001C862: lea     rax, [rsp+78h+arg_40]
 * 00000001C001C86A: mov     [rsp+78h+var_18], rdi
 * 00000001C001C86F: lea     r9, unk_1C001E1F0
 * 00000001C001C876: mov     [rsp+78h+var_20], rax
 * 00000001C001C87B: mov     edx, 2
 * 00000001C001C880: mov     [rsp+78h+var_28], rdi
 * 00000001C001C885: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C88D: mov     [rsp+78h+var_30], rax
 * 00000001C001C892: mov     rcx, rbx
 * 00000001C001C895: mov     [rsp+78h+var_38], rsi
 * 00000001C001C89A: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C8A2: mov     [rsp+78h+var_40], rax
 * 00000001C001C8A7: lea     r8d, [rdx+7]
 * 00000001C001C8AB: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C8B3: mov     [rsp+78h+var_48], rsi
 * 00000001C001C8B8: mov     [rsp+78h+var_50], rax
 * 00000001C001C8BD: mov     [rsp+78h+var_58], bp
 * 00000001C001C8C2: call    cs:WppAutoLogTrace
 * 00000001C001C8C9: nop     dword ptr [rax+rax+00h]
 * 00000001C001C8CE: lea     r11, [rsp+78h+var_8]
 * 00000001C001C8D3: mov     rbx, [r11+10h]
 * 00000001C001C8D7: mov     rbp, [r11+18h]
 * 00000001C001C8DB: mov     rsi, [r11+20h]
 * 00000001C001C8DF: mov     rsp, r11
 * 00000001C001C8E2: pop     rdi
 * 00000001C001C8E3: retn
 */
