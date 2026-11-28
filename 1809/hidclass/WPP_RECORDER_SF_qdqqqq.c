/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0014764
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0014764
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014764
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014764: mov     r11, rsp
 * 00000001C0014767: mov     [r11+8], rbx
 * 00000001C001476B: mov     [r11+10h], rsi
 * 00000001C001476F: mov     [r11+18h], rdi
 * 00000001C0014773: push    rbp
 * 00000001C0014774: lea     rbp, [r11-27h]
 * 00000001C0014778: sub     rsp, 90h
 * 00000001C001477F: mov     rdi, rcx
 * 00000001C0014782: mov     esi, 8
 * 00000001C0014787: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001478E: movzx   ebx, r9w
 * 00000001C0014792: mov     eax, [rcx+2Ch]
 * 00000001C0014795: test    sil, al
 * 00000001C0014798: jz      short loc_1C0014810
 * 00000001C001479A: cmp     byte ptr [rcx+29h], 3
 * 00000001C001479E: jb      short loc_1C0014810
 * 00000001C00147A0: and     qword ptr [r11-18h], 0
 * 00000001C00147A5: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00147A9: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C00147B0: lea     r8, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C00147B7: mov     rcx, [rcx+18h]
 * 00000001C00147BB: mov     [r11-20h], rsi
 * 00000001C00147BF: mov     [r11-28h], rdx
 * 00000001C00147C3: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00147C7: mov     [r11-30h], rsi
 * 00000001C00147CB: mov     [r11-38h], rdx
 * 00000001C00147CF: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00147D3: mov     [r11-40h], rsi
 * 00000001C00147D7: mov     [r11-48h], rdx
 * 00000001C00147DB: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00147DF: mov     [r11-50h], rsi
 * 00000001C00147E3: mov     [r11-58h], rdx
 * 00000001C00147E7: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00147EB: mov     qword ptr [r11-60h], 4
 * 00000001C00147F3: mov     [r11-68h], rdx
 * 00000001C00147F7: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00147FB: mov     [r11-70h], rsi
 * 00000001C00147FF: mov     [r11-78h], rdx
 * 00000001C0014803: lea     edx, [rsi+23h]
 * 00000001C0014806: movzx   r9d, bx
 * 00000001C001480A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014810: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0014819: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001481D: mov     [rsp+90h+var_10], rsi
 * 00000001C0014825: lea     r9, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C001482C: mov     [rsp+90h+var_18], rax
 * 00000001C0014831: mov     edx, 3
 * 00000001C0014836: mov     [rsp+90h+var_20], rsi
 * 00000001C001483B: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001483F: mov     [rsp+90h+var_28], rax
 * 00000001C0014844: mov     rcx, rdi
 * 00000001C0014847: mov     [rsp+90h+var_30], rsi
 * 00000001C001484C: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0014850: mov     [rsp+90h+var_38], rax
 * 00000001C0014855: lea     r8d, [rdx+1]
 * 00000001C0014859: mov     [rsp+90h+var_40], rsi
 * 00000001C001485E: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0014862: mov     [rsp+90h+var_48], rax
 * 00000001C0014867: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001486B: mov     [rsp+90h+var_50], 4
 * 00000001C0014874: mov     [rsp+90h+var_58], rax
 * 00000001C0014879: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001487D: mov     [rsp+90h+var_60], rsi
 * 00000001C0014882: mov     [rsp+90h+var_68], rax
 * 00000001C0014887: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C001488C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014893: nop     dword ptr [rax+rax+00h]
 * 00000001C0014898: lea     r11, [rsp+90h+var_s0]
 * 00000001C00148A0: mov     rbx, [r11+10h]
 * 00000001C00148A4: mov     rsi, [r11+18h]
 * 00000001C00148A8: mov     rdi, [r11+20h]
 * 00000001C00148AC: mov     rsp, r11
 * 00000001C00148AF: pop     rbp
 * 00000001C00148B0: retn
 */
