/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C000CF74
 * Callers:
 *     PciBus_PoFxIdleState @ 0x1C000CF00 (PciBus_PoFxIdleState.c)
 *     PciBus_PowerCompletion @ 0x1C00155B0 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C0015C2C (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C00162E0 (PciBus_WaitWakeCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dd @ 0x1C000CF74
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CF74
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CF74: mov     [rsp+arg_0], rbx
 * 00000001C000CF79: mov     [rsp+arg_8], rbp
 * 00000001C000CF7E: mov     [rsp+arg_10], rsi
 * 00000001C000CF83: push    rdi
 * 00000001C000CF84: sub     rsp, 50h
 * 00000001C000CF88: mov     rsi, rcx
 * 00000001C000CF8B: movzx   edi, r9w
 * 00000001C000CF8F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000CF96: mov     bl, dl
 * 00000001C000CF98: mov     ebp, 4
 * 00000001C000CF9D: mov     eax, [rcx+2Ch]
 * 00000001C000CFA0: test    al, 10h
 * 00000001C000CFA2: jnz     loc_1C0011F80
 * 00000001C000CFA8: and     [rsp+58h+var_10], 0
 * 00000001C000CFAE: lea     rax, [rsp+58h+arg_30]
 * 00000001C000CFB6: mov     [rsp+58h+var_18], rbp
 * 00000001C000CFBB: lea     r9, WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids
 * 00000001C000CFC2: mov     [rsp+58h+var_20], rax
 * 00000001C000CFC7: mov     r8d, 5
 * 00000001C000CFCD: lea     rax, [rsp+58h+arg_28]
 * 00000001C000CFD5: mov     [rsp+58h+var_28], rbp
 * 00000001C000CFDA: mov     [rsp+58h+var_30], rax
 * 00000001C000CFDF: mov     rcx, rsi
 * 00000001C000CFE2: movzx   edx, bl
 * 00000001C000CFE5: mov     word ptr [rsp+58h+var_38], di
 * 00000001C000CFEA: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CFF1: nop     dword ptr [rax+rax+00h]
 * 00000001C000CFF6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000CFFB: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000D000: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000D005: add     rsp, 50h
 * 00000001C000D009: pop     rdi
 * 00000001C000D00A: retn
 * 00000001C0011F80: cmp     [rcx+29h], bl
 * 00000001C0011F83: jb      loc_1C000CFA8
 * 00000001C0011F89: and     [rsp+58h+var_18], 0
 * 00000001C0011F8F: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0011F97: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011F9E: lea     r8, WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids
 * 00000001C0011FA5: mov     rcx, [rcx+18h]
 * 00000001C0011FA9: mov     [rsp+58h+var_20], rbp
 * 00000001C0011FAE: mov     [rsp+58h+var_28], rdx
 * 00000001C0011FB3: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0011FBB: mov     [rsp+58h+var_30], rbp
 * 00000001C0011FC0: mov     [rsp+58h+var_38], rdx
 * 00000001C0011FC5: mov     edx, 2Bh ; '+'
 * 00000001C0011FCA: movzx   r9d, di
 * 00000001C0011FCE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011FD4: nop
 * 00000001C0011FD5: jmp     loc_1C000CFA8
 */
