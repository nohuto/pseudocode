/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006C48
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000DED0 (PciDispatchPnpPower.c)
 *     ExpressInitializeObffValue @ 0x1C0041588 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0042E34 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0043740 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x1C0043CF8 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x1C0045000 (PciScanBus.c)
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0057E80 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C006A8B4 (PciVirtualizationCheckAcsSupport.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C006B1B8 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C006B398 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006C48
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006C48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006C48: mov     [rsp+arg_0], rbx
 * 00000001C0006C4D: mov     [rsp+arg_8], rbp
 * 00000001C0006C52: mov     [rsp+arg_10], rsi
 * 00000001C0006C57: push    rdi
 * 00000001C0006C58: push    r14
 * 00000001C0006C5A: push    r15
 * 00000001C0006C5C: sub     rsp, 30h
 * 00000001C0006C60: mov     r14d, r8d
 * 00000001C0006C63: mov     r15, rcx
 * 00000001C0006C66: mov     edi, r8d
 * 00000001C0006C69: shr     rdi, 10h
 * 00000001C0006C6D: movzx   ebp, r9w
 * 00000001C0006C71: lea     ebx, [r14-1]
 * 00000001C0006C75: movzx   esi, dl
 * 00000001C0006C78: mov     r10d, ebx
 * 00000001C0006C7B: and     ebx, 1Fh
 * 00000001C0006C7E: shr     r10, 5
 * 00000001C0006C82: lea     rax, [rdi+rdi*4]
 * 00000001C0006C86: and     r10d, 7FFh
 * 00000001C0006C8D: lea     r11, [r10+rax*4]
 * 00000001C0006C91: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006C98: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006C9D: bt      eax, ebx
 * 00000001C0006CA0: jb      loc_1C0014596
 * 00000001C0006CA6: and     [rsp+48h+var_20], 0
 * 00000001C0006CAC: mov     r8d, r14d
 * 00000001C0006CAF: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006CB4: mov     edx, esi
 * 00000001C0006CB6: mov     rcx, r15
 * 00000001C0006CB9: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006CBE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006CC5: nop     dword ptr [rax+rax+00h]
 * 00000001C0006CCA: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006CCF: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006CD4: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006CD9: add     rsp, 30h
 * 00000001C0006CDD: pop     r15
 * 00000001C0006CDF: pop     r14
 * 00000001C0006CE1: pop     rdi
 * 00000001C0006CE2: retn
 * 00000001C0014596: lea     rcx, [rdi+rdi*4]
 * 00000001C001459A: add     rcx, rcx
 * 00000001C001459D: cmp     [r10+rcx*8+29h], sil
 * 00000001C00145A2: jb      loc_1C0006CA6
 * 00000001C00145A8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00145AF: mov     r9d, ebp
 * 00000001C00145B2: and     [rsp+48h+var_28], 0
 * 00000001C00145B8: mov     edx, 2Bh ; '+'
 * 00000001C00145BD: mov     r8, [rsp+48h+arg_20]
 * 00000001C00145C2: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00145C7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00145CD: nop
 * 00000001C00145CE: jmp     loc_1C0006CA6
 */
