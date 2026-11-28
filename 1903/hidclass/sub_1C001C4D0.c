/*
 * XREFs of sub_1C001C4D0 @ 0x1C001C4D0
 * Callers:
 *     sub_1C001BB44 @ 0x1C001BB44 (sub_1C001BB44.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001C4D0 @ 0x1C001C4D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C4D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C4D0: mov     r11, rsp
 * 00000001C001C4D3: mov     [r11+8], rbx
 * 00000001C001C4D7: mov     [r11+10h], rbp
 * 00000001C001C4DB: mov     [r11+18h], rsi
 * 00000001C001C4DF: push    rdi
 * 00000001C001C4E0: sub     rsp, 70h
 * 00000001C001C4E4: mov     ebp, 42h ; 'B'
 * 00000001C001C4E9: mov     rbx, rcx
 * 00000001C001C4EC: mov     rcx, cs:off_1C0024008
 * 00000001C001C4F3: lea     edi, [rbp-3Ah]
 * 00000001C001C4F6: mov     eax, [rcx+2Ch]
 * 00000001C001C4F9: lea     esi, [rbp-3Eh]
 * 00000001C001C4FC: test    dil, al
 * 00000001C001C4FF: jz      short loc_1C001C55B
 * 00000001C001C501: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C505: jb      short loc_1C001C55B
 * 00000001C001C507: and     qword ptr [r11-18h], 0
 * 00000001C001C50C: lea     rdx, [r11+48h]
 * 00000001C001C510: mov     rax, cs:qword_1C0025380
 * 00000001C001C517: lea     r8, unk_1C001E188
 * 00000001C001C51E: mov     rcx, [rcx+18h]
 * 00000001C001C522: mov     [r11-20h], rsi
 * 00000001C001C526: mov     [r11-28h], rdx
 * 00000001C001C52A: lea     rdx, [r11+40h]
 * 00000001C001C52E: mov     [r11-30h], rdi
 * 00000001C001C532: mov     [r11-38h], rdx
 * 00000001C001C536: lea     rdx, [r11+38h]
 * 00000001C001C53A: mov     [r11-40h], rsi
 * 00000001C001C53E: mov     [r11-48h], rdx
 * 00000001C001C542: lea     rdx, [r11+30h]
 * 00000001C001C546: mov     [r11-50h], rdi
 * 00000001C001C54A: mov     [r11-58h], rdx
 * 00000001C001C54E: lea     edx, [rbp-17h]
 * 00000001C001C551: movzx   r9d, bp
 * 00000001C001C555: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C55B: and     [rsp+78h+var_10], 0
 * 00000001C001C561: lea     rax, [rsp+78h+arg_40]
 * 00000001C001C569: mov     [rsp+78h+var_18], rsi
 * 00000001C001C56E: lea     r9, unk_1C001E188
 * 00000001C001C575: mov     [rsp+78h+var_20], rax
 * 00000001C001C57A: mov     r8d, esi
 * 00000001C001C57D: mov     [rsp+78h+var_28], rdi
 * 00000001C001C582: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C58A: mov     [rsp+78h+var_30], rax
 * 00000001C001C58F: mov     edx, 2
 * 00000001C001C594: mov     [rsp+78h+var_38], rsi
 * 00000001C001C599: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C5A1: mov     [rsp+78h+var_40], rax
 * 00000001C001C5A6: mov     rcx, rbx
 * 00000001C001C5A9: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C5B1: mov     [rsp+78h+var_48], rdi
 * 00000001C001C5B6: mov     [rsp+78h+var_50], rax
 * 00000001C001C5BB: mov     [rsp+78h+var_58], bp
 * 00000001C001C5C0: call    cs:WppAutoLogTrace
 * 00000001C001C5C7: nop     dword ptr [rax+rax+00h]
 * 00000001C001C5CC: lea     r11, [rsp+78h+var_8]
 * 00000001C001C5D1: mov     rbx, [r11+10h]
 * 00000001C001C5D5: mov     rbp, [r11+18h]
 * 00000001C001C5D9: mov     rsi, [r11+20h]
 * 00000001C001C5DD: mov     rsp, r11
 * 00000001C001C5E0: pop     rdi
 * 00000001C001C5E1: retn
 */
