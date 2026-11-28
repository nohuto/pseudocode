/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C0014608
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C0014608
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014608
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014608: mov     r11, rsp
 * 00000001C001460B: mov     [r11+8], rbx
 * 00000001C001460F: mov     [r11+10h], rsi
 * 00000001C0014613: mov     [r11+18h], rdi
 * 00000001C0014617: mov     [r11+20h], r15
 * 00000001C001461B: push    rbp
 * 00000001C001461C: lea     rbp, [r11-27h]
 * 00000001C0014620: sub     rsp, 90h
 * 00000001C0014627: mov     edi, 4
 * 00000001C001462C: mov     rbx, rcx
 * 00000001C001462F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014636: lea     esi, [rdi+4]
 * 00000001C0014639: mov     eax, [rcx+2Ch]
 * 00000001C001463C: lea     r15d, [rdi+0Fh]
 * 00000001C0014640: test    sil, al
 * 00000001C0014643: jz      short loc_1C00146BB
 * 00000001C0014645: cmp     [rcx+29h], dil
 * 00000001C0014649: jb      short loc_1C00146BB
 * 00000001C001464B: and     qword ptr [r11-18h], 0
 * 00000001C0014650: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0014654: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001465B: lea     r8, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0014662: mov     rcx, [rcx+18h]
 * 00000001C0014666: mov     [r11-20h], rdi
 * 00000001C001466A: mov     [r11-28h], rdx
 * 00000001C001466E: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0014672: mov     qword ptr [r11-30h], 1
 * 00000001C001467A: mov     [r11-38h], rdx
 * 00000001C001467E: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0014682: mov     [r11-40h], rsi
 * 00000001C0014686: mov     [r11-48h], rdx
 * 00000001C001468A: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001468E: mov     [r11-50h], rsi
 * 00000001C0014692: mov     [r11-58h], rdx
 * 00000001C0014696: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001469A: mov     [r11-60h], rdi
 * 00000001C001469E: mov     [r11-68h], rdx
 * 00000001C00146A2: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00146A6: mov     [r11-70h], rsi
 * 00000001C00146AA: mov     [r11-78h], rdx
 * 00000001C00146AE: lea     edx, [rdi+27h]
 * 00000001C00146B1: movzx   r9d, r15w
 * 00000001C00146B5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00146BB: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00146C4: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00146C8: mov     [rsp+90h+var_10], rdi
 * 00000001C00146D0: lea     r9, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C00146D7: mov     [rsp+90h+var_18], rax
 * 00000001C00146DC: mov     r8d, edi
 * 00000001C00146DF: mov     [rsp+90h+var_20], 1
 * 00000001C00146E8: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00146EC: mov     [rsp+90h+var_28], rax
 * 00000001C00146F1: mov     edx, edi
 * 00000001C00146F3: mov     [rsp+90h+var_30], rsi
 * 00000001C00146F8: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00146FC: mov     [rsp+90h+var_38], rax
 * 00000001C0014701: mov     rcx, rbx
 * 00000001C0014704: mov     [rsp+90h+var_40], rsi
 * 00000001C0014709: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001470D: mov     [rsp+90h+var_48], rax
 * 00000001C0014712: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0014716: mov     [rsp+90h+var_50], rdi
 * 00000001C001471B: mov     [rsp+90h+var_58], rax
 * 00000001C0014720: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0014724: mov     [rsp+90h+var_60], rsi
 * 00000001C0014729: mov     [rsp+90h+var_68], rax
 * 00000001C001472E: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0014734: call    cs:__imp_WppAutoLogTrace
 * 00000001C001473B: nop     dword ptr [rax+rax+00h]
 * 00000001C0014740: lea     r11, [rsp+90h+var_s0]
 * 00000001C0014748: mov     rbx, [r11+10h]
 * 00000001C001474C: mov     rsi, [r11+18h]
 * 00000001C0014750: mov     rdi, [r11+20h]
 * 00000001C0014754: mov     r15, [r11+28h]
 * 00000001C0014758: mov     rsp, r11
 * 00000001C001475B: pop     rbp
 * 00000001C001475C: retn
 */
