/*
 * XREFs of sub_1C0015028 @ 0x1C0015028
 * Callers:
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0015028 @ 0x1C0015028
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015028
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015028: mov     r11, rsp
 * 00000001C001502B: mov     [r11+8], rbx
 * 00000001C001502F: mov     [r11+10h], rsi
 * 00000001C0015033: mov     [r11+18h], rdi
 * 00000001C0015037: push    rbp
 * 00000001C0015038: lea     rbp, [r11-27h]
 * 00000001C001503C: sub     rsp, 90h
 * 00000001C0015043: mov     rdi, rcx
 * 00000001C0015046: mov     esi, 8
 * 00000001C001504B: mov     rcx, cs:off_1C0024008
 * 00000001C0015052: movzx   ebx, r9w
 * 00000001C0015056: mov     eax, [rcx+2Ch]
 * 00000001C0015059: test    sil, al
 * 00000001C001505C: jz      short loc_1C00150D4
 * 00000001C001505E: cmp     byte ptr [rcx+29h], 3
 * 00000001C0015062: jb      short loc_1C00150D4
 * 00000001C0015064: and     qword ptr [r11-18h], 0
 * 00000001C0015069: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001506D: mov     rax, cs:qword_1C0025380
 * 00000001C0015074: lea     r8, unk_1C001E178
 * 00000001C001507B: mov     rcx, [rcx+18h]
 * 00000001C001507F: mov     [r11-20h], rsi
 * 00000001C0015083: mov     [r11-28h], rdx
 * 00000001C0015087: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001508B: mov     [r11-30h], rsi
 * 00000001C001508F: mov     [r11-38h], rdx
 * 00000001C0015093: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0015097: mov     [r11-40h], rsi
 * 00000001C001509B: mov     [r11-48h], rdx
 * 00000001C001509F: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00150A3: mov     [r11-50h], rsi
 * 00000001C00150A7: mov     [r11-58h], rdx
 * 00000001C00150AB: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00150AF: mov     qword ptr [r11-60h], 4
 * 00000001C00150B7: mov     [r11-68h], rdx
 * 00000001C00150BB: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00150BF: mov     [r11-70h], rsi
 * 00000001C00150C3: mov     [r11-78h], rdx
 * 00000001C00150C7: lea     edx, [rsi+23h]
 * 00000001C00150CA: movzx   r9d, bx
 * 00000001C00150CE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00150D4: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00150DD: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00150E1: mov     [rsp+90h+var_10], rsi
 * 00000001C00150E9: lea     r9, unk_1C001E178
 * 00000001C00150F0: mov     [rsp+90h+var_18], rax
 * 00000001C00150F5: mov     edx, 3
 * 00000001C00150FA: mov     [rsp+90h+var_20], rsi
 * 00000001C00150FF: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0015103: mov     [rsp+90h+var_28], rax
 * 00000001C0015108: mov     rcx, rdi
 * 00000001C001510B: mov     [rsp+90h+var_30], rsi
 * 00000001C0015110: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0015114: mov     [rsp+90h+var_38], rax
 * 00000001C0015119: lea     r8d, [rdx+1]
 * 00000001C001511D: mov     [rsp+90h+var_40], rsi
 * 00000001C0015122: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0015126: mov     [rsp+90h+var_48], rax
 * 00000001C001512B: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001512F: mov     [rsp+90h+var_50], 4
 * 00000001C0015138: mov     [rsp+90h+var_58], rax
 * 00000001C001513D: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0015141: mov     [rsp+90h+var_60], rsi
 * 00000001C0015146: mov     [rsp+90h+var_68], rax
 * 00000001C001514B: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0015150: call    cs:WppAutoLogTrace
 * 00000001C0015157: nop     dword ptr [rax+rax+00h]
 * 00000001C001515C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0015164: mov     rbx, [r11+10h]
 * 00000001C0015168: mov     rsi, [r11+18h]
 * 00000001C001516C: mov     rdi, [r11+20h]
 * 00000001C0015170: mov     rsp, r11
 * 00000001C0015173: pop     rbp
 * 00000001C0015174: retn
 */
