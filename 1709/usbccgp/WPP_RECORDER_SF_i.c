/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C00065A0
 * Callers:
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C00065A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00065A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00065A0: mov     [rsp+arg_0], rbx
 * 00000001C00065A5: mov     [rsp+arg_8], rbp
 * 00000001C00065AA: mov     [rsp+arg_10], rsi
 * 00000001C00065AF: push    rdi
 * 00000001C00065B0: sub     rsp, 40h
 * 00000001C00065B4: mov     esi, r8d
 * 00000001C00065B7: movzx   edi, r9w
 * 00000001C00065BB: mov     ebx, r8d
 * 00000001C00065BE: mov     rbp, rcx
 * 00000001C00065C1: shr     rbx, 10h
 * 00000001C00065C5: lea     r11d, [rsi-1]
 * 00000001C00065C9: mov     edx, r11d
 * 00000001C00065CC: and     r11d, 1Fh
 * 00000001C00065D0: shr     rdx, 5
 * 00000001C00065D4: lea     rax, [rbx+rbx*4]
 * 00000001C00065D8: and     edx, 7FFh
 * 00000001C00065DE: lea     r10, [rdx+rax*4]
 * 00000001C00065E2: mov     edx, r11d
 * 00000001C00065E5: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C00065EC: mov     eax, [r11+r10*4+2Ch]
 * 00000001C00065F1: bt      eax, edx
 * 00000001C00065F4: jb      loc_1C000CD66
 * 00000001C00065FA: and     [rsp+48h+var_10], 0
 * 00000001C0006600: lea     rax, [rsp+48h+arg_28]
 * 00000001C0006605: mov     [rsp+48h+var_18], 8
 * 00000001C000660E: lea     r9, WPP_80e0651356583b653af6e998f85c8635_Traceguids
 * 00000001C0006615: mov     [rsp+48h+var_20], rax
 * 00000001C000661A: mov     r8d, esi
 * 00000001C000661D: mov     edx, 2
 * 00000001C0006622: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0006627: mov     rcx, rbp
 * 00000001C000662A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006630: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006635: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000663A: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000663F: add     rsp, 40h
 * 00000001C0006643: pop     rdi
 * 00000001C0006644: retn
 * 00000001C000CD66: lea     rcx, [rbx+rbx*4]
 * 00000001C000CD6A: add     rcx, rcx
 * 00000001C000CD6D: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000CD73: jb      loc_1C00065FA
 * 00000001C000CD79: and     [rsp+48h+var_18], 0
 * 00000001C000CD7F: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000CD84: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+38h
 * 00000001C000CD8B: lea     r8, WPP_80e0651356583b653af6e998f85c8635_Traceguids
 * 00000001C000CD92: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000CD97: mov     [rsp+48h+var_20], 8
 * 00000001C000CDA0: mov     [rsp+48h+var_28], rdx
 * 00000001C000CDA5: mov     edx, 2Bh ; '+'
 * 00000001C000CDAA: movzx   r9d, di
 * 00000001C000CDAE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CDB4: nop
 * 00000001C000CDB5: jmp     loc_1C00065FA
 */
