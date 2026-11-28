/*
 * XREFs of WPP_RECORDER_SF_qDDDLd @ 0x1C00087D4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDDLd @ 0x1C00087D4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00087D4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00087D4: mov     rax, rsp
 * 00000001C00087D7: mov     [rax+8], rbx
 * 00000001C00087DB: mov     [rax+10h], rdi
 * 00000001C00087DF: mov     [rax+18h], r14
 * 00000001C00087E3: push    rbp
 * 00000001C00087E4: lea     rbp, [rax-27h]
 * 00000001C00087E8: sub     rsp, 90h
 * 00000001C00087EF: mov     rbx, rcx
 * 00000001C00087F2: mov     edi, 4
 * 00000001C00087F7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00087FE: lea     r14d, [rdi+46h]
 * 00000001C0008802: mov     eax, [rcx+2Ch]
 * 00000001C0008805: test    al, 2
 * 00000001C0008807: jnz     loc_1C000CFAC
 * 00000001C000880D: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0008816: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000881A: mov     [rsp+90h+var_10], rdi
 * 00000001C0008822: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0008829: mov     [rsp+90h+var_18], rax
 * 00000001C000882E: mov     r8d, 2
 * 00000001C0008834: mov     [rsp+90h+var_20], rdi
 * 00000001C0008839: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000883D: mov     [rsp+90h+var_28], rax
 * 00000001C0008842: mov     edx, edi
 * 00000001C0008844: mov     [rsp+90h+var_30], rdi
 * 00000001C0008849: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000884D: mov     [rsp+90h+var_38], rax
 * 00000001C0008852: mov     rcx, rbx
 * 00000001C0008855: mov     [rsp+90h+var_40], rdi
 * 00000001C000885A: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000885E: mov     [rsp+90h+var_48], rax
 * 00000001C0008863: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0008867: mov     [rsp+90h+var_50], rdi
 * 00000001C000886C: mov     [rsp+90h+var_58], rax
 * 00000001C0008871: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0008875: mov     [rsp+90h+var_60], 8
 * 00000001C000887E: mov     [rsp+90h+var_68], rax
 * 00000001C0008883: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0008889: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008890: nop     dword ptr [rax+rax+00h]
 * 00000001C0008895: lea     r11, [rsp+90h+var_s0]
 * 00000001C000889D: mov     rbx, [r11+10h]
 * 00000001C00088A1: mov     rdi, [r11+18h]
 * 00000001C00088A5: mov     r14, [r11+20h]
 * 00000001C00088A9: mov     rsp, r11
 * 00000001C00088AC: pop     rbp
 * 00000001C00088AD: retn
 * 00000001C000CFAC: cmp     [rcx+29h], dil
 * 00000001C000CFB0: jb      loc_1C000880D
 * 00000001C000CFB6: and     [rsp+90h+var_10], 0
 * 00000001C000CFBF: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000CFC3: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000CFCA: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000CFD1: mov     rcx, [rcx+18h]
 * 00000001C000CFD5: mov     [rsp+90h+var_18], rdi
 * 00000001C000CFDA: mov     [rsp+90h+var_20], rdx
 * 00000001C000CFDF: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000CFE3: mov     [rsp+90h+var_28], rdi
 * 00000001C000CFE8: mov     [rsp+90h+var_30], rdx
 * 00000001C000CFED: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000CFF1: mov     [rsp+90h+var_38], rdi
 * 00000001C000CFF6: mov     [rsp+90h+var_40], rdx
 * 00000001C000CFFB: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000CFFF: mov     [rsp+90h+var_48], rdi
 * 00000001C000D004: mov     [rsp+90h+var_50], rdx
 * 00000001C000D009: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000D00D: mov     [rsp+90h+var_58], rdi
 * 00000001C000D012: mov     [rsp+90h+var_60], rdx
 * 00000001C000D017: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000D01B: mov     [rsp+90h+var_68], 8
 * 00000001C000D024: mov     [rsp+90h+var_70], rdx
 * 00000001C000D029: mov     edx, 2Bh ; '+'
 * 00000001C000D02E: movzx   r9d, r14w
 * 00000001C000D032: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D038: nop
 * 00000001C000D039: jmp     loc_1C000880D
 */
