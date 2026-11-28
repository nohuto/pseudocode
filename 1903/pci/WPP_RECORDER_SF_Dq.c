/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C000A220
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0008A80 (PciDevice_WaitWake.c)
 *     PciEnablePme @ 0x1C0008E8C (PciEnablePme.c)
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 *     PciDisablePme @ 0x1C00175E8 (PciDisablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00177A8 (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C000A220
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A220
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A220: mov     [rsp+arg_0], rbx
 * 00000001C000A225: mov     [rsp+arg_8], rsi
 * 00000001C000A22A: push    rdi
 * 00000001C000A22B: sub     rsp, 50h
 * 00000001C000A22F: mov     rsi, rcx
 * 00000001C000A232: movzx   edi, r9w
 * 00000001C000A236: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A23D: mov     bl, dl
 * 00000001C000A23F: mov     eax, [rcx+2Ch]
 * 00000001C000A242: test    al, 20h
 * 00000001C000A244: jnz     loc_1C0011798
 * 00000001C000A24A: and     [rsp+58h+var_10], 0
 * 00000001C000A250: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A258: mov     [rsp+58h+var_18], 8
 * 00000001C000A261: lea     r9, WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids
 * 00000001C000A268: mov     [rsp+58h+var_20], rax
 * 00000001C000A26D: mov     r8d, 6
 * 00000001C000A273: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A27B: mov     [rsp+58h+var_28], 4
 * 00000001C000A284: mov     [rsp+58h+var_30], rax
 * 00000001C000A289: mov     rcx, rsi
 * 00000001C000A28C: movzx   edx, bl
 * 00000001C000A28F: mov     word ptr [rsp+58h+var_38], di
 * 00000001C000A294: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A29B: nop     dword ptr [rax+rax+00h]
 * 00000001C000A2A0: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A2A5: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000A2AA: add     rsp, 50h
 * 00000001C000A2AE: pop     rdi
 * 00000001C000A2AF: retn
 * 00000001C0011798: cmp     [rcx+29h], bl
 * 00000001C001179B: jb      loc_1C000A24A
 * 00000001C00117A1: and     [rsp+58h+var_18], 0
 * 00000001C00117A7: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00117AF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00117B6: lea     r8, WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids
 * 00000001C00117BD: mov     rcx, [rcx+18h]
 * 00000001C00117C1: mov     [rsp+58h+var_20], 8
 * 00000001C00117CA: mov     [rsp+58h+var_28], rdx
 * 00000001C00117CF: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00117D7: mov     [rsp+58h+var_30], 4
 * 00000001C00117E0: mov     [rsp+58h+var_38], rdx
 * 00000001C00117E5: mov     edx, 2Bh ; '+'
 * 00000001C00117EA: movzx   r9d, di
 * 00000001C00117EE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00117F4: nop
 * 00000001C00117F5: jmp     loc_1C000A24A
 */
