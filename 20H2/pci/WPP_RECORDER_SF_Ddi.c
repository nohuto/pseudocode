/*
 * XREFs of WPP_RECORDER_SF_Ddi @ 0x1C000370C
 * Callers:
 *     PciBus_PoFxIdleState @ 0x1C0003690 (PciBus_PoFxIdleState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Ddi @ 0x1C000370C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000370C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000370C: mov     [rsp+arg_0], rbx
 * 00000001C0003711: mov     [rsp+arg_8], rbp
 * 00000001C0003716: push    rdi
 * 00000001C0003717: sub     rsp, 60h
 * 00000001C000371B: mov     rbx, rcx
 * 00000001C000371E: mov     edi, 4
 * 00000001C0003723: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000372A: lea     ebp, [rdi+9]
 * 00000001C000372D: mov     eax, [rcx+2Ch]
 * 00000001C0003730: test    al, 10h
 * 00000001C0003732: jnz     loc_1C00135A6
 * 00000001C0003738: and     [rsp+68h+var_10], 0
 * 00000001C000373E: lea     rax, [rsp+68h+arg_38]
 * 00000001C0003746: mov     [rsp+68h+var_18], 8
 * 00000001C000374F: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0003756: mov     [rsp+68h+var_20], rax
 * 00000001C000375B: mov     r8d, 5
 * 00000001C0003761: mov     [rsp+68h+var_28], rdi
 * 00000001C0003766: lea     rax, [rsp+68h+arg_30]
 * 00000001C000376E: mov     [rsp+68h+var_30], rax
 * 00000001C0003773: mov     edx, edi
 * 00000001C0003775: lea     rax, [rsp+68h+arg_28]
 * 00000001C000377D: mov     [rsp+68h+var_38], rdi
 * 00000001C0003782: mov     [rsp+68h+var_40], rax
 * 00000001C0003787: mov     rcx, rbx
 * 00000001C000378A: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000378F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003796: nop     dword ptr [rax+rax+00h]
 * 00000001C000379B: mov     rbx, [rsp+68h+arg_0]
 * 00000001C00037A0: mov     rbp, [rsp+68h+arg_8]
 * 00000001C00037A5: add     rsp, 60h
 * 00000001C00037A9: pop     rdi
 * 00000001C00037AA: retn
 * 00000001C00135A6: cmp     [rcx+29h], dil
 * 00000001C00135AA: jb      loc_1C0003738
 * 00000001C00135B0: and     [rsp+68h+var_18], 0
 * 00000001C00135B6: lea     rdx, [rsp+68h+arg_38]
 * 00000001C00135BE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00135C5: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C00135CC: mov     rcx, [rcx+18h]
 * 00000001C00135D0: mov     [rsp+68h+var_20], 8
 * 00000001C00135D9: mov     [rsp+68h+var_28], rdx
 * 00000001C00135DE: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00135E6: mov     [rsp+68h+var_30], rdi
 * 00000001C00135EB: mov     [rsp+68h+var_38], rdx
 * 00000001C00135F0: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00135F8: mov     [rsp+68h+var_40], rdi
 * 00000001C00135FD: mov     [rsp+68h+var_48], rdx
 * 00000001C0013602: mov     edx, 2Bh ; '+'
 * 00000001C0013607: movzx   r9d, bp
 * 00000001C001360B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013611: nop
 * 00000001C0013612: jmp     loc_1C0003738
 */
