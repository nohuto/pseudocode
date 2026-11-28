/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C0005F80
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0005BD0 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dd @ 0x1C0005F80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005F80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005F80: mov     [rsp+arg_0], rbx
 * 00000001C0005F85: push    rsi
 * 00000001C0005F86: sub     rsp, 50h
 * 00000001C0005F8A: mov     rbx, rcx
 * 00000001C0005F8D: mov     esi, 13h
 * 00000001C0005F92: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005F99: mov     eax, [rcx+2Ch]
 * 00000001C0005F9C: test    al, 10h
 * 00000001C0005F9E: jnz     loc_1C000F71A
 * 00000001C0005FA4: mov     [rsp+58h+var_10], 0
 * 00000001C0005FAD: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005FB5: mov     [rsp+58h+var_18], 4
 * 00000001C0005FBE: lea     r9, WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids
 * 00000001C0005FC5: mov     [rsp+58h+var_20], rax
 * 00000001C0005FCA: mov     edx, 4
 * 00000001C0005FCF: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005FD7: mov     [rsp+58h+var_28], 4
 * 00000001C0005FE0: mov     [rsp+58h+var_30], rax
 * 00000001C0005FE5: mov     rcx, rbx
 * 00000001C0005FE8: mov     word ptr [rsp+58h+var_38], si
 * 00000001C0005FED: lea     r8d, [rdx+1]
 * 00000001C0005FF1: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005FF7: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005FFC: add     rsp, 50h
 * 00000001C0006000: pop     rsi
 * 00000001C0006001: retn
 * 00000001C000F71A: cmp     byte ptr [rcx+29h], 4
 * 00000001C000F71E: jb      loc_1C0005FA4
 * 00000001C000F724: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000F72B: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000F733: mov     rcx, [rcx+18h]
 * 00000001C000F737: lea     r8, WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids
 * 00000001C000F73E: mov     [rsp+58h+var_18], 0
 * 00000001C000F747: mov     [rsp+58h+var_20], 4
 * 00000001C000F750: mov     [rsp+58h+var_28], rdx
 * 00000001C000F755: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F75D: mov     [rsp+58h+var_30], 4
 * 00000001C000F766: mov     [rsp+58h+var_38], rdx
 * 00000001C000F76B: mov     edx, 2Bh ; '+'
 * 00000001C000F770: movzx   r9d, si
 * 00000001C000F774: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F77A: nop
 * 00000001C000F77B: jmp     loc_1C0005FA4
 */
