/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C00179BC
 * Callers:
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C00179BC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00179BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00179BC: mov     r11, rsp
 * 00000001C00179BF: mov     [r11+8], rbx
 * 00000001C00179C3: mov     [r11+10h], rsi
 * 00000001C00179C7: mov     [r11+18h], rdi
 * 00000001C00179CB: mov     [r11+20h], r14
 * 00000001C00179CF: push    rbp
 * 00000001C00179D0: lea     rbp, [r11-27h]
 * 00000001C00179D4: sub     rsp, 90h
 * 00000001C00179DB: mov     edi, 4
 * 00000001C00179E0: mov     rbx, rcx
 * 00000001C00179E3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00179EA: lea     esi, [rdi+4]
 * 00000001C00179ED: mov     eax, [rcx+2Ch]
 * 00000001C00179F0: lea     r14d, [rdi+18h]
 * 00000001C00179F4: test    al, al
 * 00000001C00179F6: jns     short loc_1C0017A6A
 * 00000001C00179F8: cmp     [rcx+29h], dil
 * 00000001C00179FC: jb      short loc_1C0017A6A
 * 00000001C00179FE: and     qword ptr [r11-18h], 0
 * 00000001C0017A03: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0017A07: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017A0E: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017A15: mov     rcx, [rcx+18h]
 * 00000001C0017A19: mov     [r11-20h], rsi
 * 00000001C0017A1D: mov     [r11-28h], rdx
 * 00000001C0017A21: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0017A25: mov     [r11-30h], rdi
 * 00000001C0017A29: mov     [r11-38h], rdx
 * 00000001C0017A2D: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0017A31: mov     [r11-40h], rdi
 * 00000001C0017A35: mov     [r11-48h], rdx
 * 00000001C0017A39: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0017A3D: mov     [r11-50h], rsi
 * 00000001C0017A41: mov     [r11-58h], rdx
 * 00000001C0017A45: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0017A49: mov     [r11-60h], rdi
 * 00000001C0017A4D: mov     [r11-68h], rdx
 * 00000001C0017A51: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0017A55: mov     [r11-70h], rsi
 * 00000001C0017A59: mov     [r11-78h], rdx
 * 00000001C0017A5D: lea     edx, [rdi+27h]
 * 00000001C0017A60: movzx   r9d, r14w
 * 00000001C0017A64: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017A6A: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0017A73: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0017A77: mov     [rsp+90h+var_10], rsi
 * 00000001C0017A7F: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017A86: mov     [rsp+90h+var_18], rax
 * 00000001C0017A8B: mov     r8d, esi
 * 00000001C0017A8E: mov     [rsp+90h+var_20], rdi
 * 00000001C0017A93: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0017A97: mov     [rsp+90h+var_28], rax
 * 00000001C0017A9C: mov     edx, edi
 * 00000001C0017A9E: mov     [rsp+90h+var_30], rdi
 * 00000001C0017AA3: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0017AA7: mov     [rsp+90h+var_38], rax
 * 00000001C0017AAC: mov     rcx, rbx
 * 00000001C0017AAF: mov     [rsp+90h+var_40], rsi
 * 00000001C0017AB4: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0017AB8: mov     [rsp+90h+var_48], rax
 * 00000001C0017ABD: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0017AC1: mov     [rsp+90h+var_50], rdi
 * 00000001C0017AC6: mov     [rsp+90h+var_58], rax
 * 00000001C0017ACB: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0017ACF: mov     [rsp+90h+var_60], rsi
 * 00000001C0017AD4: mov     [rsp+90h+var_68], rax
 * 00000001C0017AD9: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0017ADF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017AE6: nop     dword ptr [rax+rax+00h]
 * 00000001C0017AEB: lea     r11, [rsp+90h+var_s0]
 * 00000001C0017AF3: mov     rbx, [r11+10h]
 * 00000001C0017AF7: mov     rsi, [r11+18h]
 * 00000001C0017AFB: mov     rdi, [r11+20h]
 * 00000001C0017AFF: mov     r14, [r11+28h]
 * 00000001C0017B03: mov     rsp, r11
 * 00000001C0017B06: pop     rbp
 * 00000001C0017B07: retn
 */
