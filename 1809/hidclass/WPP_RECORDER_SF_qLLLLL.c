/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C00089B8
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C00089B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00089B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00089B8: mov     rax, rsp
 * 00000001C00089BB: mov     [rax+8], rbx
 * 00000001C00089BF: mov     [rax+10h], rdi
 * 00000001C00089C3: mov     [rax+18h], r14
 * 00000001C00089C7: push    rbp
 * 00000001C00089C8: lea     rbp, [rax-27h]
 * 00000001C00089CC: sub     rsp, 90h
 * 00000001C00089D3: mov     rbx, rcx
 * 00000001C00089D6: mov     edi, 4
 * 00000001C00089DB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00089E2: lea     r14d, [rdi+48h]
 * 00000001C00089E6: mov     eax, [rcx+2Ch]
 * 00000001C00089E9: test    al, 2
 * 00000001C00089EB: jnz     loc_1C000D0EE
 * 00000001C00089F1: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00089FA: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00089FE: mov     [rsp+90h+var_10], rdi
 * 00000001C0008A06: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0008A0D: mov     [rsp+90h+var_18], rax
 * 00000001C0008A12: mov     r8d, 2
 * 00000001C0008A18: mov     [rsp+90h+var_20], rdi
 * 00000001C0008A1D: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0008A21: mov     [rsp+90h+var_28], rax
 * 00000001C0008A26: mov     edx, edi
 * 00000001C0008A28: mov     [rsp+90h+var_30], rdi
 * 00000001C0008A2D: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0008A31: mov     [rsp+90h+var_38], rax
 * 00000001C0008A36: mov     rcx, rbx
 * 00000001C0008A39: mov     [rsp+90h+var_40], rdi
 * 00000001C0008A3E: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0008A42: mov     [rsp+90h+var_48], rax
 * 00000001C0008A47: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0008A4B: mov     [rsp+90h+var_50], rdi
 * 00000001C0008A50: mov     [rsp+90h+var_58], rax
 * 00000001C0008A55: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0008A59: mov     [rsp+90h+var_60], 8
 * 00000001C0008A62: mov     [rsp+90h+var_68], rax
 * 00000001C0008A67: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0008A6D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008A74: nop     dword ptr [rax+rax+00h]
 * 00000001C0008A79: lea     r11, [rsp+90h+var_s0]
 * 00000001C0008A81: mov     rbx, [r11+10h]
 * 00000001C0008A85: mov     rdi, [r11+18h]
 * 00000001C0008A89: mov     r14, [r11+20h]
 * 00000001C0008A8D: mov     rsp, r11
 * 00000001C0008A90: pop     rbp
 * 00000001C0008A91: retn
 * 00000001C000D0EE: cmp     [rcx+29h], dil
 * 00000001C000D0F2: jb      loc_1C00089F1
 * 00000001C000D0F8: and     [rsp+90h+var_10], 0
 * 00000001C000D101: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000D105: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000D10C: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000D113: mov     rcx, [rcx+18h]
 * 00000001C000D117: mov     [rsp+90h+var_18], rdi
 * 00000001C000D11C: mov     [rsp+90h+var_20], rdx
 * 00000001C000D121: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000D125: mov     [rsp+90h+var_28], rdi
 * 00000001C000D12A: mov     [rsp+90h+var_30], rdx
 * 00000001C000D12F: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000D133: mov     [rsp+90h+var_38], rdi
 * 00000001C000D138: mov     [rsp+90h+var_40], rdx
 * 00000001C000D13D: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000D141: mov     [rsp+90h+var_48], rdi
 * 00000001C000D146: mov     [rsp+90h+var_50], rdx
 * 00000001C000D14B: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000D14F: mov     [rsp+90h+var_58], rdi
 * 00000001C000D154: mov     [rsp+90h+var_60], rdx
 * 00000001C000D159: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000D15D: mov     [rsp+90h+var_68], 8
 * 00000001C000D166: mov     [rsp+90h+var_70], rdx
 * 00000001C000D16B: mov     edx, 2Bh ; '+'
 * 00000001C000D170: movzx   r9d, r14w
 * 00000001C000D174: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D17A: nop
 * 00000001C000D17B: jmp     loc_1C00089F1
 */
