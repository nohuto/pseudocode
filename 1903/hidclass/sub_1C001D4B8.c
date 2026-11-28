/*
 * XREFs of sub_1C001D4B8 @ 0x1C001D4B8
 * Callers:
 *     sub_1C00060F0 @ 0x1C00060F0 (sub_1C00060F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001D4B8 @ 0x1C001D4B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D4B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D4B8: mov     r11, rsp
 * 00000001C001D4BB: mov     [r11+8], rbx
 * 00000001C001D4BF: mov     [r11+10h], rsi
 * 00000001C001D4C3: mov     [r11+18h], rdi
 * 00000001C001D4C7: mov     [r11+20h], r14
 * 00000001C001D4CB: push    rbp
 * 00000001C001D4CC: lea     rbp, [r11-27h]
 * 00000001C001D4D0: sub     rsp, 90h
 * 00000001C001D4D7: mov     edi, 8
 * 00000001C001D4DC: mov     rbx, rcx
 * 00000001C001D4DF: mov     rcx, cs:off_1C0024008
 * 00000001C001D4E6: lea     esi, [rdi-4]
 * 00000001C001D4E9: test    dword ptr [rcx+2Ch], 200h
 * 00000001C001D4F0: lea     r14d, [rdi+16h]
 * 00000001C001D4F4: jz      short loc_1C001D568
 * 00000001C001D4F6: cmp     byte ptr [rcx+29h], 3
 * 00000001C001D4FA: jb      short loc_1C001D568
 * 00000001C001D4FC: and     qword ptr [r11-18h], 0
 * 00000001C001D501: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001D505: mov     rax, cs:qword_1C0025380
 * 00000001C001D50C: lea     r8, unk_1C001F9D8
 * 00000001C001D513: mov     rcx, [rcx+18h]
 * 00000001C001D517: mov     [r11-20h], rdi
 * 00000001C001D51B: mov     [r11-28h], rdx
 * 00000001C001D51F: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001D523: mov     [r11-30h], rsi
 * 00000001C001D527: mov     [r11-38h], rdx
 * 00000001C001D52B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001D52F: mov     [r11-40h], rdi
 * 00000001C001D533: mov     [r11-48h], rdx
 * 00000001C001D537: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001D53B: mov     [r11-50h], rdi
 * 00000001C001D53F: mov     [r11-58h], rdx
 * 00000001C001D543: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001D547: mov     [r11-60h], rsi
 * 00000001C001D54B: mov     [r11-68h], rdx
 * 00000001C001D54F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001D553: mov     [r11-70h], rdi
 * 00000001C001D557: mov     [r11-78h], rdx
 * 00000001C001D55B: lea     edx, [rdi+23h]
 * 00000001C001D55E: movzx   r9d, r14w
 * 00000001C001D562: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D568: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001D571: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001D575: mov     [rsp+90h+var_10], rdi
 * 00000001C001D57D: lea     r9, unk_1C001F9D8
 * 00000001C001D584: mov     [rsp+90h+var_18], rax
 * 00000001C001D589: mov     edx, 3
 * 00000001C001D58E: mov     [rsp+90h+var_20], rsi
 * 00000001C001D593: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001D597: mov     [rsp+90h+var_28], rax
 * 00000001C001D59C: mov     rcx, rbx
 * 00000001C001D59F: mov     [rsp+90h+var_30], rdi
 * 00000001C001D5A4: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001D5A8: mov     [rsp+90h+var_38], rax
 * 00000001C001D5AD: lea     r8d, [rdx+7]
 * 00000001C001D5B1: mov     [rsp+90h+var_40], rdi
 * 00000001C001D5B6: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001D5BA: mov     [rsp+90h+var_48], rax
 * 00000001C001D5BF: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001D5C3: mov     [rsp+90h+var_50], rsi
 * 00000001C001D5C8: mov     [rsp+90h+var_58], rax
 * 00000001C001D5CD: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001D5D1: mov     [rsp+90h+var_60], rdi
 * 00000001C001D5D6: mov     [rsp+90h+var_68], rax
 * 00000001C001D5DB: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001D5E1: call    cs:WppAutoLogTrace
 * 00000001C001D5E8: nop     dword ptr [rax+rax+00h]
 * 00000001C001D5ED: lea     r11, [rsp+90h+var_s0]
 * 00000001C001D5F5: mov     rbx, [r11+10h]
 * 00000001C001D5F9: mov     rsi, [r11+18h]
 * 00000001C001D5FD: mov     rdi, [r11+20h]
 * 00000001C001D601: mov     r14, [r11+28h]
 * 00000001C001D605: mov     rsp, r11
 * 00000001C001D608: pop     rbp
 * 00000001C001D609: retn
 */
