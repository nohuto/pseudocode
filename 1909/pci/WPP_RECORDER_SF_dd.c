/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C0005970
 * Callers:
 *     PciDispatchPnpPower @ 0x1C00053C0 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dd @ 0x1C0005970
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005970
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005970: mov     [rsp+arg_0], rbx
 * 00000001C0005975: push    rsi
 * 00000001C0005976: sub     rsp, 50h
 * 00000001C000597A: mov     rbx, rcx
 * 00000001C000597D: mov     esi, 13h
 * 00000001C0005982: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005989: mov     eax, [rcx+2Ch]
 * 00000001C000598C: test    al, 10h
 * 00000001C000598E: jnz     loc_1C000FE5A
 * 00000001C0005994: mov     [rsp+58h+var_10], 0
 * 00000001C000599D: lea     rax, [rsp+58h+arg_30]
 * 00000001C00059A5: mov     [rsp+58h+var_18], 4
 * 00000001C00059AE: lea     r9, WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids
 * 00000001C00059B5: mov     [rsp+58h+var_20], rax
 * 00000001C00059BA: mov     edx, 4
 * 00000001C00059BF: lea     rax, [rsp+58h+arg_28]
 * 00000001C00059C7: mov     [rsp+58h+var_28], 4
 * 00000001C00059D0: mov     [rsp+58h+var_30], rax
 * 00000001C00059D5: mov     rcx, rbx
 * 00000001C00059D8: mov     word ptr [rsp+58h+var_38], si
 * 00000001C00059DD: lea     r8d, [rdx+1]
 * 00000001C00059E1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00059E8: nop     dword ptr [rax+rax+00h]
 * 00000001C00059ED: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00059F2: add     rsp, 50h
 * 00000001C00059F6: pop     rsi
 * 00000001C00059F7: retn
 * 00000001C000FE5A: cmp     byte ptr [rcx+29h], 4
 * 00000001C000FE5E: jb      loc_1C0005994
 * 00000001C000FE64: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FE6B: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000FE73: mov     rcx, [rcx+18h]
 * 00000001C000FE77: lea     r8, WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids
 * 00000001C000FE7E: mov     [rsp+58h+var_18], 0
 * 00000001C000FE87: mov     [rsp+58h+var_20], 4
 * 00000001C000FE90: mov     [rsp+58h+var_28], rdx
 * 00000001C000FE95: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000FE9D: mov     [rsp+58h+var_30], 4
 * 00000001C000FEA6: mov     [rsp+58h+var_38], rdx
 * 00000001C000FEAB: mov     edx, 2Bh ; '+'
 * 00000001C000FEB0: movzx   r9d, si
 * 00000001C000FEB4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FEBA: nop
 * 00000001C000FEBB: jmp     loc_1C0005994
 */
