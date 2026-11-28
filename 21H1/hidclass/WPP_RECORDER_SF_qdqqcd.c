/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C0016700
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C0016700
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016700
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016700: mov     r11, rsp
 * 00000001C0016703: mov     [r11+8], rbx
 * 00000001C0016707: mov     [r11+10h], rsi
 * 00000001C001670B: mov     [r11+18h], rdi
 * 00000001C001670F: mov     [r11+20h], r15
 * 00000001C0016713: push    rbp
 * 00000001C0016714: lea     rbp, [r11-27h]
 * 00000001C0016718: sub     rsp, 90h
 * 00000001C001671F: mov     edi, 4
 * 00000001C0016724: mov     rbx, rcx
 * 00000001C0016727: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001672E: lea     esi, [rdi+4]
 * 00000001C0016731: mov     eax, [rcx+2Ch]
 * 00000001C0016734: lea     r15d, [rdi+0Fh]
 * 00000001C0016738: test    sil, al
 * 00000001C001673B: jz      short loc_1C00167B3
 * 00000001C001673D: cmp     [rcx+29h], dil
 * 00000001C0016741: jb      short loc_1C00167B3
 * 00000001C0016743: and     qword ptr [r11-18h], 0
 * 00000001C0016748: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001674C: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016753: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C001675A: mov     rcx, [rcx+18h]
 * 00000001C001675E: mov     [r11-20h], rdi
 * 00000001C0016762: mov     [r11-28h], rdx
 * 00000001C0016766: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001676A: mov     qword ptr [r11-30h], 1
 * 00000001C0016772: mov     [r11-38h], rdx
 * 00000001C0016776: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001677A: mov     [r11-40h], rsi
 * 00000001C001677E: mov     [r11-48h], rdx
 * 00000001C0016782: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0016786: mov     [r11-50h], rsi
 * 00000001C001678A: mov     [r11-58h], rdx
 * 00000001C001678E: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0016792: mov     [r11-60h], rdi
 * 00000001C0016796: mov     [r11-68h], rdx
 * 00000001C001679A: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001679E: mov     [r11-70h], rsi
 * 00000001C00167A2: mov     [r11-78h], rdx
 * 00000001C00167A6: lea     edx, [rdi+27h]
 * 00000001C00167A9: movzx   r9d, r15w
 * 00000001C00167AD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00167B3: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00167BC: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00167C0: mov     [rsp+90h+var_10], rdi
 * 00000001C00167C8: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C00167CF: mov     [rsp+90h+var_18], rax
 * 00000001C00167D4: mov     r8d, edi
 * 00000001C00167D7: mov     [rsp+90h+var_20], 1
 * 00000001C00167E0: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00167E4: mov     [rsp+90h+var_28], rax
 * 00000001C00167E9: mov     edx, edi
 * 00000001C00167EB: mov     [rsp+90h+var_30], rsi
 * 00000001C00167F0: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00167F4: mov     [rsp+90h+var_38], rax
 * 00000001C00167F9: mov     rcx, rbx
 * 00000001C00167FC: mov     [rsp+90h+var_40], rsi
 * 00000001C0016801: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0016805: mov     [rsp+90h+var_48], rax
 * 00000001C001680A: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001680E: mov     [rsp+90h+var_50], rdi
 * 00000001C0016813: mov     [rsp+90h+var_58], rax
 * 00000001C0016818: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001681C: mov     [rsp+90h+var_60], rsi
 * 00000001C0016821: mov     [rsp+90h+var_68], rax
 * 00000001C0016826: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C001682C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016833: nop     dword ptr [rax+rax+00h]
 * 00000001C0016838: lea     r11, [rsp+90h+var_s0]
 * 00000001C0016840: mov     rbx, [r11+10h]
 * 00000001C0016844: mov     rsi, [r11+18h]
 * 00000001C0016848: mov     rdi, [r11+20h]
 * 00000001C001684C: mov     r15, [r11+28h]
 * 00000001C0016850: mov     rsp, r11
 * 00000001C0016853: pop     rbp
 * 00000001C0016854: retn
 */
