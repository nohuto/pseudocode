/*
 * XREFs of sub_1C0014774 @ 0x1C0014774
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0014774 @ 0x1C0014774
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014774
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014774: mov     r11, rsp
 * 00000001C0014777: mov     [r11+8], rbx
 * 00000001C001477B: mov     [r11+10h], rsi
 * 00000001C001477F: mov     [r11+18h], rdi
 * 00000001C0014783: push    r14
 * 00000001C0014785: sub     rsp, 70h
 * 00000001C0014789: mov     edi, 4
 * 00000001C001478E: mov     rbx, rcx
 * 00000001C0014791: mov     rcx, cs:off_1C0024008
 * 00000001C0014798: lea     esi, [rdi+4]
 * 00000001C001479B: mov     eax, [rcx+2Ch]
 * 00000001C001479E: lea     r14d, [rdi+2Ch]
 * 00000001C00147A2: test    sil, al
 * 00000001C00147A5: jz      short loc_1C0014805
 * 00000001C00147A7: cmp     [rcx+29h], dil
 * 00000001C00147AB: jb      short loc_1C0014805
 * 00000001C00147AD: and     qword ptr [r11-18h], 0
 * 00000001C00147B2: lea     rdx, [r11+48h]
 * 00000001C00147B6: mov     rax, cs:qword_1C0025380
 * 00000001C00147BD: lea     r8, unk_1C001E178
 * 00000001C00147C4: mov     rcx, [rcx+18h]
 * 00000001C00147C8: mov     qword ptr [r11-20h], 1
 * 00000001C00147D0: mov     [r11-28h], rdx
 * 00000001C00147D4: lea     rdx, [r11+40h]
 * 00000001C00147D8: mov     [r11-30h], rsi
 * 00000001C00147DC: mov     [r11-38h], rdx
 * 00000001C00147E0: lea     rdx, [r11+38h]
 * 00000001C00147E4: mov     [r11-40h], rdi
 * 00000001C00147E8: mov     [r11-48h], rdx
 * 00000001C00147EC: lea     rdx, [r11+30h]
 * 00000001C00147F0: mov     [r11-50h], rsi
 * 00000001C00147F4: mov     [r11-58h], rdx
 * 00000001C00147F8: lea     edx, [rdi+27h]
 * 00000001C00147FB: movzx   r9d, r14w
 * 00000001C00147FF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014805: and     [rsp+78h+var_10], 0
 * 00000001C001480B: lea     rax, [rsp+78h+arg_40]
 * 00000001C0014813: mov     [rsp+78h+var_18], 1
 * 00000001C001481C: lea     r9, unk_1C001E178
 * 00000001C0014823: mov     [rsp+78h+var_20], rax
 * 00000001C0014828: mov     r8d, edi
 * 00000001C001482B: mov     [rsp+78h+var_28], rsi
 * 00000001C0014830: lea     rax, [rsp+78h+arg_38]
 * 00000001C0014838: mov     [rsp+78h+var_30], rax
 * 00000001C001483D: mov     edx, edi
 * 00000001C001483F: mov     [rsp+78h+var_38], rdi
 * 00000001C0014844: lea     rax, [rsp+78h+arg_30]
 * 00000001C001484C: mov     [rsp+78h+var_40], rax
 * 00000001C0014851: mov     rcx, rbx
 * 00000001C0014854: lea     rax, [rsp+78h+arg_28]
 * 00000001C001485C: mov     [rsp+78h+var_48], rsi
 * 00000001C0014861: mov     [rsp+78h+var_50], rax
 * 00000001C0014866: mov     [rsp+78h+var_58], r14w
 * 00000001C001486C: call    cs:WppAutoLogTrace
 * 00000001C0014873: nop     dword ptr [rax+rax+00h]
 * 00000001C0014878: lea     r11, [rsp+78h+var_8]
 * 00000001C001487D: mov     rbx, [r11+10h]
 * 00000001C0014881: mov     rsi, [r11+18h]
 * 00000001C0014885: mov     rdi, [r11+20h]
 * 00000001C0014889: mov     rsp, r11
 * 00000001C001488C: pop     r14
 * 00000001C001488E: retn
 */
