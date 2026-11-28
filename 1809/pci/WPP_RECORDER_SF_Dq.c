/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C0002584
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0002070 (PciDevice_WaitWake.c)
 *     PciEnablePme @ 0x1C000230C (PciEnablePme.c)
 *     PciDevice_SetPower @ 0x1C0002400 (PciDevice_SetPower.c)
 *     PciDisablePme @ 0x1C0017108 (PciDisablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0017298 (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C0002584
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002584
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002584: mov     [rsp+arg_0], rbx
 * 00000001C0002589: mov     [rsp+arg_8], rsi
 * 00000001C000258E: push    rdi
 * 00000001C000258F: sub     rsp, 50h
 * 00000001C0002593: mov     rsi, rcx
 * 00000001C0002596: movzx   edi, r9w
 * 00000001C000259A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00025A1: mov     bl, dl
 * 00000001C00025A3: mov     eax, [rcx+2Ch]
 * 00000001C00025A6: test    al, 20h
 * 00000001C00025A8: jnz     loc_1C000CF04
 * 00000001C00025AE: and     [rsp+58h+var_10], 0
 * 00000001C00025B4: lea     rax, [rsp+58h+arg_30]
 * 00000001C00025BC: mov     [rsp+58h+var_18], 8
 * 00000001C00025C5: lea     r9, WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids
 * 00000001C00025CC: mov     [rsp+58h+var_20], rax
 * 00000001C00025D1: mov     r8d, 6
 * 00000001C00025D7: lea     rax, [rsp+58h+arg_28]
 * 00000001C00025DF: mov     [rsp+58h+var_28], 4
 * 00000001C00025E8: mov     [rsp+58h+var_30], rax
 * 00000001C00025ED: mov     rcx, rsi
 * 00000001C00025F0: movzx   edx, bl
 * 00000001C00025F3: mov     word ptr [rsp+58h+var_38], di
 * 00000001C00025F8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00025FF: nop     dword ptr [rax+rax+00h]
 * 00000001C0002604: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002609: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000260E: add     rsp, 50h
 * 00000001C0002612: pop     rdi
 * 00000001C0002613: retn
 * 00000001C000CF04: cmp     [rcx+29h], bl
 * 00000001C000CF07: jb      loc_1C00025AE
 * 00000001C000CF0D: and     [rsp+58h+var_18], 0
 * 00000001C000CF13: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000CF1B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000CF22: lea     r8, WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids
 * 00000001C000CF29: mov     rcx, [rcx+18h]
 * 00000001C000CF2D: mov     [rsp+58h+var_20], 8
 * 00000001C000CF36: mov     [rsp+58h+var_28], rdx
 * 00000001C000CF3B: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000CF43: mov     [rsp+58h+var_30], 4
 * 00000001C000CF4C: mov     [rsp+58h+var_38], rdx
 * 00000001C000CF51: mov     edx, 2Bh ; '+'
 * 00000001C000CF56: movzx   r9d, di
 * 00000001C000CF5A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CF60: nop
 * 00000001C000CF61: jmp     loc_1C00025AE
 */
