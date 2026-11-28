/*
 * XREFs of WPP_RECORDER_SF_qdqqdd @ 0x1C0017CC4
 * Callers:
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdd @ 0x1C0017CC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017CC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017CC4: mov     r11, rsp
 * 00000001C0017CC7: mov     [r11+8], rbx
 * 00000001C0017CCB: mov     [r11+10h], rsi
 * 00000001C0017CCF: mov     [r11+18h], rdi
 * 00000001C0017CD3: mov     [r11+20h], r14
 * 00000001C0017CD7: push    rbp
 * 00000001C0017CD8: lea     rbp, [r11-27h]
 * 00000001C0017CDC: sub     rsp, 90h
 * 00000001C0017CE3: mov     rdi, rcx
 * 00000001C0017CE6: mov     esi, 8
 * 00000001C0017CEB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017CF2: movzx   ebx, r9w
 * 00000001C0017CF6: lea     r14d, [rsi-4]
 * 00000001C0017CFA: mov     eax, [rcx+2Ch]
 * 00000001C0017CFD: test    al, al
 * 00000001C0017CFF: jns     short loc_1C0017D73
 * 00000001C0017D01: cmp     byte ptr [rcx+29h], 3
 * 00000001C0017D05: jb      short loc_1C0017D73
 * 00000001C0017D07: and     qword ptr [r11-18h], 0
 * 00000001C0017D0C: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0017D10: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017D17: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017D1E: mov     rcx, [rcx+18h]
 * 00000001C0017D22: mov     [r11-20h], r14
 * 00000001C0017D26: mov     [r11-28h], rdx
 * 00000001C0017D2A: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0017D2E: mov     [r11-30h], r14
 * 00000001C0017D32: mov     [r11-38h], rdx
 * 00000001C0017D36: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0017D3A: mov     [r11-40h], rsi
 * 00000001C0017D3E: mov     [r11-48h], rdx
 * 00000001C0017D42: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0017D46: mov     [r11-50h], rsi
 * 00000001C0017D4A: mov     [r11-58h], rdx
 * 00000001C0017D4E: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0017D52: mov     [r11-60h], r14
 * 00000001C0017D56: mov     [r11-68h], rdx
 * 00000001C0017D5A: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0017D5E: mov     [r11-70h], rsi
 * 00000001C0017D62: mov     [r11-78h], rdx
 * 00000001C0017D66: lea     edx, [rsi+23h]
 * 00000001C0017D69: movzx   r9d, bx
 * 00000001C0017D6D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017D73: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0017D7C: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0017D80: mov     [rsp+90h+var_10], r14
 * 00000001C0017D88: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017D8F: mov     [rsp+90h+var_18], rax
 * 00000001C0017D94: mov     r8d, esi
 * 00000001C0017D97: mov     [rsp+90h+var_20], r14
 * 00000001C0017D9C: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0017DA0: mov     [rsp+90h+var_28], rax
 * 00000001C0017DA5: mov     edx, 3
 * 00000001C0017DAA: mov     [rsp+90h+var_30], rsi
 * 00000001C0017DAF: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0017DB3: mov     [rsp+90h+var_38], rax
 * 00000001C0017DB8: mov     rcx, rdi
 * 00000001C0017DBB: mov     [rsp+90h+var_40], rsi
 * 00000001C0017DC0: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0017DC4: mov     [rsp+90h+var_48], rax
 * 00000001C0017DC9: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0017DCD: mov     [rsp+90h+var_50], r14
 * 00000001C0017DD2: mov     [rsp+90h+var_58], rax
 * 00000001C0017DD7: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0017DDB: mov     [rsp+90h+var_60], rsi
 * 00000001C0017DE0: mov     [rsp+90h+var_68], rax
 * 00000001C0017DE5: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0017DEA: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017DF1: nop     dword ptr [rax+rax+00h]
 * 00000001C0017DF6: lea     r11, [rsp+90h+var_s0]
 * 00000001C0017DFE: mov     rbx, [r11+10h]
 * 00000001C0017E02: mov     rsi, [r11+18h]
 * 00000001C0017E06: mov     rdi, [r11+20h]
 * 00000001C0017E0A: mov     r14, [r11+28h]
 * 00000001C0017E0E: mov     rsp, r11
 * 00000001C0017E11: pop     rbp
 * 00000001C0017E12: retn
 */
