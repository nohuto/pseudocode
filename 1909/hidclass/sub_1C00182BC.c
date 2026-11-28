/*
 * XREFs of sub_1C00182BC @ 0x1C00182BC
 * Callers:
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00182BC @ 0x1C00182BC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00182BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00182BC: mov     r11, rsp
 * 00000001C00182BF: mov     [r11+8], rbx
 * 00000001C00182C3: mov     [r11+10h], rsi
 * 00000001C00182C7: mov     [r11+18h], rdi
 * 00000001C00182CB: mov     [r11+20h], r14
 * 00000001C00182CF: push    rbp
 * 00000001C00182D0: lea     rbp, [r11-27h]
 * 00000001C00182D4: sub     rsp, 90h
 * 00000001C00182DB: mov     edi, 4
 * 00000001C00182E0: mov     rbx, rcx
 * 00000001C00182E3: mov     rcx, cs:off_1C0024008
 * 00000001C00182EA: lea     esi, [rdi+4]
 * 00000001C00182ED: mov     eax, [rcx+2Ch]
 * 00000001C00182F0: lea     r14d, [rdi+18h]
 * 00000001C00182F4: test    al, al
 * 00000001C00182F6: jns     short loc_1C001836A
 * 00000001C00182F8: cmp     [rcx+29h], dil
 * 00000001C00182FC: jb      short loc_1C001836A
 * 00000001C00182FE: and     qword ptr [r11-18h], 0
 * 00000001C0018303: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0018307: mov     rax, cs:qword_1C0025380
 * 00000001C001830E: lea     r8, unk_1C001E198
 * 00000001C0018315: mov     rcx, [rcx+18h]
 * 00000001C0018319: mov     [r11-20h], rsi
 * 00000001C001831D: mov     [r11-28h], rdx
 * 00000001C0018321: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0018325: mov     [r11-30h], rdi
 * 00000001C0018329: mov     [r11-38h], rdx
 * 00000001C001832D: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0018331: mov     [r11-40h], rdi
 * 00000001C0018335: mov     [r11-48h], rdx
 * 00000001C0018339: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001833D: mov     [r11-50h], rsi
 * 00000001C0018341: mov     [r11-58h], rdx
 * 00000001C0018345: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018349: mov     [r11-60h], rdi
 * 00000001C001834D: mov     [r11-68h], rdx
 * 00000001C0018351: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018355: mov     [r11-70h], rsi
 * 00000001C0018359: mov     [r11-78h], rdx
 * 00000001C001835D: lea     edx, [rdi+27h]
 * 00000001C0018360: movzx   r9d, r14w
 * 00000001C0018364: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001836A: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0018373: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0018377: mov     [rsp+90h+var_10], rsi
 * 00000001C001837F: lea     r9, unk_1C001E198
 * 00000001C0018386: mov     [rsp+90h+var_18], rax
 * 00000001C001838B: mov     r8d, esi
 * 00000001C001838E: mov     [rsp+90h+var_20], rdi
 * 00000001C0018393: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0018397: mov     [rsp+90h+var_28], rax
 * 00000001C001839C: mov     edx, edi
 * 00000001C001839E: mov     [rsp+90h+var_30], rdi
 * 00000001C00183A3: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00183A7: mov     [rsp+90h+var_38], rax
 * 00000001C00183AC: mov     rcx, rbx
 * 00000001C00183AF: mov     [rsp+90h+var_40], rsi
 * 00000001C00183B4: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00183B8: mov     [rsp+90h+var_48], rax
 * 00000001C00183BD: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00183C1: mov     [rsp+90h+var_50], rdi
 * 00000001C00183C6: mov     [rsp+90h+var_58], rax
 * 00000001C00183CB: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00183CF: mov     [rsp+90h+var_60], rsi
 * 00000001C00183D4: mov     [rsp+90h+var_68], rax
 * 00000001C00183D9: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C00183DF: call    cs:WppAutoLogTrace
 * 00000001C00183E6: nop     dword ptr [rax+rax+00h]
 * 00000001C00183EB: lea     r11, [rsp+90h+var_s0]
 * 00000001C00183F3: mov     rbx, [r11+10h]
 * 00000001C00183F7: mov     rsi, [r11+18h]
 * 00000001C00183FB: mov     rdi, [r11+20h]
 * 00000001C00183FF: mov     r14, [r11+28h]
 * 00000001C0018403: mov     rsp, r11
 * 00000001C0018406: pop     rbp
 * 00000001C0018407: retn
 */
