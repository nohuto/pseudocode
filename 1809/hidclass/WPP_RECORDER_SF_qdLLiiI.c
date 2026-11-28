/*
 * XREFs of WPP_RECORDER_SF_qdLLiiI @ 0x1C00035E4
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C00033B0 (HidpDistributeInterruptReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdLLiiI @ 0x1C00035E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00035E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00035E4: mov     rax, rsp
 * 00000001C00035E7: mov     [rax+8], rbx
 * 00000001C00035EB: mov     [rax+10h], rsi
 * 00000001C00035EF: mov     [rax+18h], rdi
 * 00000001C00035F3: push    rbp
 * 00000001C00035F4: push    r14
 * 00000001C00035F6: push    r15
 * 00000001C00035F8: lea     rbp, [rax-1Fh]
 * 00000001C00035FC: sub     rsp, 0A0h
 * 00000001C0003603: mov     rsi, rcx
 * 00000001C0003606: mov     r14d, 8
 * 00000001C000360C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003613: movzx   edi, r9w
 * 00000001C0003617: mov     bl, dl
 * 00000001C0003619: lea     r15d, [r14-4]
 * 00000001C000361D: mov     eax, [rcx+2Ch]
 * 00000001C0003620: test    al, 10h
 * 00000001C0003622: jnz     loc_1C000CEA4
 * 00000001C0003628: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C0003631: lea     rax, [rbp+17h+arg_58]
 * 00000001C0003635: mov     [rsp+0B0h+var_20], r14
 * 00000001C000363D: lea     r9, WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids
 * 00000001C0003644: mov     [rsp+0B0h+var_28], rax
 * 00000001C000364C: mov     r8d, 5
 * 00000001C0003652: mov     [rsp+0B0h+var_30], r14
 * 00000001C000365A: lea     rax, [rbp+17h+arg_50]
 * 00000001C000365E: mov     [rsp+0B0h+var_38], rax
 * 00000001C0003663: mov     rcx, rsi
 * 00000001C0003666: mov     [rsp+0B0h+var_40], r14
 * 00000001C000366B: lea     rax, [rbp+17h+arg_48]
 * 00000001C000366F: mov     [rsp+0B0h+var_48], rax
 * 00000001C0003674: lea     rax, [rbp+17h+arg_40]
 * 00000001C0003678: mov     [rsp+0B0h+var_50], r15
 * 00000001C000367D: mov     [rsp+0B0h+var_58], rax
 * 00000001C0003682: lea     rax, [rbp+17h+arg_38]
 * 00000001C0003686: mov     [rsp+0B0h+var_60], r15
 * 00000001C000368B: mov     [rsp+0B0h+var_68], rax
 * 00000001C0003690: lea     rax, [rbp+17h+arg_30]
 * 00000001C0003694: mov     [rsp+0B0h+var_70], r15
 * 00000001C0003699: mov     [rsp+0B0h+var_78], rax
 * 00000001C000369E: lea     rax, [rbp+17h+arg_28]
 * 00000001C00036A2: mov     [rsp+0B0h+var_80], r14
 * 00000001C00036A7: mov     [rsp+0B0h+var_88], rax
 * 00000001C00036AC: movzx   edx, bl
 * 00000001C00036AF: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C00036B4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00036BB: nop     dword ptr [rax+rax+00h]
 * 00000001C00036C0: lea     r11, [rsp+0B0h+var_10]
 * 00000001C00036C8: mov     rbx, [r11+20h]
 * 00000001C00036CC: mov     rsi, [r11+28h]
 * 00000001C00036D0: mov     rdi, [r11+30h]
 * 00000001C00036D4: mov     rsp, r11
 * 00000001C00036D7: pop     r15
 * 00000001C00036D9: pop     r14
 * 00000001C00036DB: pop     rbp
 * 00000001C00036DC: retn
 * 00000001C000CEA4: cmp     [rcx+29h], bl
 * 00000001C000CEA7: jb      loc_1C0003628
 * 00000001C000CEAD: and     [rsp+0B0h+var_20], 0
 * 00000001C000CEB6: lea     rdx, [rbp+17h+arg_58]
 * 00000001C000CEBA: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000CEC1: lea     r8, WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids
 * 00000001C000CEC8: mov     rcx, [rcx+18h]
 * 00000001C000CECC: mov     [rsp+0B0h+var_28], r14
 * 00000001C000CED4: mov     [rsp+0B0h+var_30], rdx
 * 00000001C000CEDC: lea     rdx, [rbp+17h+arg_50]
 * 00000001C000CEE0: mov     [rsp+0B0h+var_38], r14
 * 00000001C000CEE5: mov     [rsp+0B0h+var_40], rdx
 * 00000001C000CEEA: lea     rdx, [rbp+17h+arg_48]
 * 00000001C000CEEE: mov     [rsp+0B0h+var_48], r14
 * 00000001C000CEF3: mov     [rsp+0B0h+var_50], rdx
 * 00000001C000CEF8: lea     rdx, [rbp+17h+arg_40]
 * 00000001C000CEFC: mov     [rsp+0B0h+var_58], r15
 * 00000001C000CF01: mov     [rsp+0B0h+var_60], rdx
 * 00000001C000CF06: lea     rdx, [rbp+17h+arg_38]
 * 00000001C000CF0A: mov     [rsp+0B0h+var_68], r15
 * 00000001C000CF0F: mov     [rsp+0B0h+var_70], rdx
 * 00000001C000CF14: lea     rdx, [rbp+17h+arg_30]
 * 00000001C000CF18: mov     [rsp+0B0h+var_78], r15
 * 00000001C000CF1D: mov     [rsp+0B0h+var_80], rdx
 * 00000001C000CF22: lea     rdx, [rbp+17h+arg_28]
 * 00000001C000CF26: mov     [rsp+0B0h+var_88], r14
 * 00000001C000CF2B: mov     [rsp+0B0h+var_90], rdx
 * 00000001C000CF30: mov     edx, 2Bh ; '+'
 * 00000001C000CF35: movzx   r9d, di
 * 00000001C000CF39: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CF3F: nop
 * 00000001C000CF40: jmp     loc_1C0003628
 */
