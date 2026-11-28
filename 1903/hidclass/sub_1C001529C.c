/*
 * XREFs of sub_1C001529C @ 0x1C001529C
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 *     sub_1C0013C58 @ 0x1C0013C58 (sub_1C0013C58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001529C @ 0x1C001529C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001529C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001529C: mov     r11, rsp
 * 00000001C001529F: mov     [r11+8], rbx
 * 00000001C00152A3: mov     [r11+10h], rsi
 * 00000001C00152A7: push    rdi
 * 00000001C00152A8: sub     rsp, 60h
 * 00000001C00152AC: mov     rdi, rcx
 * 00000001C00152AF: mov     esi, 8
 * 00000001C00152B4: mov     rcx, cs:off_1C0024008
 * 00000001C00152BB: movzx   ebx, r9w
 * 00000001C00152BF: mov     eax, [rcx+2Ch]
 * 00000001C00152C2: test    sil, al
 * 00000001C00152C5: jz      short loc_1C0015319
 * 00000001C00152C7: cmp     byte ptr [rcx+29h], 5
 * 00000001C00152CB: jb      short loc_1C0015319
 * 00000001C00152CD: and     qword ptr [r11-18h], 0
 * 00000001C00152D2: lea     rdx, [r11+40h]
 * 00000001C00152D6: mov     rax, cs:qword_1C0025380
 * 00000001C00152DD: lea     r8, unk_1C001E178
 * 00000001C00152E4: mov     rcx, [rcx+18h]
 * 00000001C00152E8: mov     qword ptr [r11-20h], 1
 * 00000001C00152F0: mov     [r11-28h], rdx
 * 00000001C00152F4: lea     rdx, [r11+38h]
 * 00000001C00152F8: mov     [r11-30h], rsi
 * 00000001C00152FC: mov     [r11-38h], rdx
 * 00000001C0015300: lea     rdx, [r11+30h]
 * 00000001C0015304: mov     [r11-40h], rsi
 * 00000001C0015308: mov     [r11-48h], rdx
 * 00000001C001530C: lea     edx, [rsi+23h]
 * 00000001C001530F: movzx   r9d, bx
 * 00000001C0015313: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015319: and     [rsp+68h+var_10], 0
 * 00000001C001531F: lea     rax, [rsp+68h+arg_38]
 * 00000001C0015327: mov     [rsp+68h+var_18], 1
 * 00000001C0015330: lea     r9, unk_1C001E178
 * 00000001C0015337: mov     [rsp+68h+var_20], rax
 * 00000001C001533C: mov     edx, 5
 * 00000001C0015341: mov     [rsp+68h+var_28], rsi
 * 00000001C0015346: lea     rax, [rsp+68h+arg_30]
 * 00000001C001534E: mov     [rsp+68h+var_30], rax
 * 00000001C0015353: mov     rcx, rdi
 * 00000001C0015356: lea     rax, [rsp+68h+arg_28]
 * 00000001C001535E: mov     [rsp+68h+var_38], rsi
 * 00000001C0015363: mov     [rsp+68h+var_40], rax
 * 00000001C0015368: lea     r8d, [rdx-1]
 * 00000001C001536C: mov     [rsp+68h+var_48], bx
 * 00000001C0015371: call    cs:WppAutoLogTrace
 * 00000001C0015378: nop     dword ptr [rax+rax+00h]
 * 00000001C001537D: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0015382: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0015387: add     rsp, 60h
 * 00000001C001538B: pop     rdi
 * 00000001C001538C: retn
 */
