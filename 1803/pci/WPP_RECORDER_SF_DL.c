/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C00017D0
 * Callers:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C0014824 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C00017D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00017D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00017D0: mov     [rsp+arg_0], rbx
 * 00000001C00017D5: mov     [rsp+arg_8], rsi
 * 00000001C00017DA: push    rdi
 * 00000001C00017DB: sub     rsp, 50h
 * 00000001C00017DF: mov     rdi, rcx
 * 00000001C00017E2: movzx   ebx, r9w
 * 00000001C00017E6: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00017ED: mov     esi, 4
 * 00000001C00017F2: mov     eax, [rcx+2Ch]
 * 00000001C00017F5: test    al, 10h
 * 00000001C00017F7: jnz     loc_1C000CBF4
 * 00000001C00017FD: and     [rsp+58h+var_10], 0
 * 00000001C0001803: lea     rax, [rsp+58h+arg_30]
 * 00000001C000180B: mov     [rsp+58h+var_18], rsi
 * 00000001C0001810: lea     r9, WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids
 * 00000001C0001817: mov     [rsp+58h+var_20], rax
 * 00000001C000181C: mov     r8d, 5
 * 00000001C0001822: lea     rax, [rsp+58h+arg_28]
 * 00000001C000182A: mov     [rsp+58h+var_28], rsi
 * 00000001C000182F: mov     [rsp+58h+var_30], rax
 * 00000001C0001834: mov     edx, esi
 * 00000001C0001836: mov     rcx, rdi
 * 00000001C0001839: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000183E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001844: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0001849: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000184E: add     rsp, 50h
 * 00000001C0001852: pop     rdi
 * 00000001C0001853: retn
 * 00000001C000CBF4: cmp     [rcx+29h], sil
 * 00000001C000CBF8: jb      loc_1C00017FD
 * 00000001C000CBFE: and     [rsp+58h+var_18], 0
 * 00000001C000CC04: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000CC0C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000CC13: lea     r8, WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids
 * 00000001C000CC1A: mov     rcx, [rcx+18h]
 * 00000001C000CC1E: mov     [rsp+58h+var_20], rsi
 * 00000001C000CC23: mov     [rsp+58h+var_28], rdx
 * 00000001C000CC28: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000CC30: mov     [rsp+58h+var_30], rsi
 * 00000001C000CC35: mov     [rsp+58h+var_38], rdx
 * 00000001C000CC3A: mov     edx, 2Bh ; '+'
 * 00000001C000CC3F: movzx   r9d, bx
 * 00000001C000CC43: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CC49: nop
 * 00000001C000CC4A: jmp     loc_1C00017FD
 */
