/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C001685C
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C001685C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001685C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001685C: mov     r11, rsp
 * 00000001C001685F: mov     [r11+8], rbx
 * 00000001C0016863: mov     [r11+10h], rsi
 * 00000001C0016867: mov     [r11+18h], rdi
 * 00000001C001686B: push    rbp
 * 00000001C001686C: lea     rbp, [r11-27h]
 * 00000001C0016870: sub     rsp, 90h
 * 00000001C0016877: mov     rdi, rcx
 * 00000001C001687A: movzx   ebx, r9w
 * 00000001C001687E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016885: mov     esi, 8
 * 00000001C001688A: mov     eax, [rcx+2Ch]
 * 00000001C001688D: test    sil, al
 * 00000001C0016890: jz      short loc_1C0016907
 * 00000001C0016892: cmp     byte ptr [rcx+29h], 3
 * 00000001C0016896: jb      short loc_1C0016907
 * 00000001C0016898: and     qword ptr [r11-18h], 0
 * 00000001C001689D: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00168A1: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00168A8: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C00168AF: mov     rcx, [rcx+18h]
 * 00000001C00168B3: mov     r9d, ebx
 * 00000001C00168B6: mov     [r11-20h], rsi
 * 00000001C00168BA: mov     [r11-28h], rdx
 * 00000001C00168BE: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00168C2: mov     [r11-30h], rsi
 * 00000001C00168C6: mov     [r11-38h], rdx
 * 00000001C00168CA: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00168CE: mov     [r11-40h], rsi
 * 00000001C00168D2: mov     [r11-48h], rdx
 * 00000001C00168D6: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00168DA: mov     [r11-50h], rsi
 * 00000001C00168DE: mov     [r11-58h], rdx
 * 00000001C00168E2: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00168E6: mov     qword ptr [r11-60h], 4
 * 00000001C00168EE: mov     [r11-68h], rdx
 * 00000001C00168F2: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00168F6: mov     [r11-70h], rsi
 * 00000001C00168FA: mov     [r11-78h], rdx
 * 00000001C00168FE: lea     edx, [rsi+23h]
 * 00000001C0016901: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016907: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0016910: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0016914: mov     [rsp+90h+var_10], rsi
 * 00000001C001691C: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016923: mov     [rsp+90h+var_18], rax
 * 00000001C0016928: mov     edx, 3
 * 00000001C001692D: mov     [rsp+90h+var_20], rsi
 * 00000001C0016932: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0016936: mov     [rsp+90h+var_28], rax
 * 00000001C001693B: mov     rcx, rdi
 * 00000001C001693E: mov     [rsp+90h+var_30], rsi
 * 00000001C0016943: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0016947: mov     [rsp+90h+var_38], rax
 * 00000001C001694C: lea     r8d, [rdx+1]
 * 00000001C0016950: mov     [rsp+90h+var_40], rsi
 * 00000001C0016955: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0016959: mov     [rsp+90h+var_48], rax
 * 00000001C001695E: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0016962: mov     [rsp+90h+var_50], 4
 * 00000001C001696B: mov     [rsp+90h+var_58], rax
 * 00000001C0016970: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0016974: mov     [rsp+90h+var_60], rsi
 * 00000001C0016979: mov     [rsp+90h+var_68], rax
 * 00000001C001697E: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0016983: call    cs:__imp_WppAutoLogTrace
 * 00000001C001698A: nop     dword ptr [rax+rax+00h]
 * 00000001C001698F: lea     r11, [rsp+90h+var_s0]
 * 00000001C0016997: mov     rbx, [r11+10h]
 * 00000001C001699B: mov     rsi, [r11+18h]
 * 00000001C001699F: mov     rdi, [r11+20h]
 * 00000001C00169A3: mov     rsp, r11
 * 00000001C00169A6: pop     rbp
 * 00000001C00169A7: retn
 */
