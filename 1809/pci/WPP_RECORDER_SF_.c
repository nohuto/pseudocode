/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0003480
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C0003670 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciBus_PoFxActive @ 0x1C000A0C0 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x1C000B140 (PciBus_PoFxIdle.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C00369B8 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     ExpressInitializeObffValue @ 0x1C003830C (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003A000 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 *     PciCancelStateTransition @ 0x1C005F2E4 (PciCancelStateTransition.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C005F5AC (PciVirtualizationCheckAcsSupport.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C005FD7C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C005FF20 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0003480
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003480
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003480: mov     [rsp+arg_0], rbx
 * 00000001C0003485: mov     [rsp+arg_8], rbp
 * 00000001C000348A: mov     [rsp+arg_10], rsi
 * 00000001C000348F: mov     [rsp+arg_18], rdi
 * 00000001C0003494: push    r15
 * 00000001C0003496: sub     rsp, 30h
 * 00000001C000349A: mov     ebx, r8d
 * 00000001C000349D: mov     r15, rcx
 * 00000001C00034A0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00034A7: movzx   ebp, r9w
 * 00000001C00034AB: mov     edi, r8d
 * 00000001C00034AE: movzx   esi, dl
 * 00000001C00034B1: shr     rdi, 10h
 * 00000001C00034B5: lea     r11d, [rbx-1]
 * 00000001C00034B9: mov     r8d, r11d
 * 00000001C00034BC: and     r11d, 1Fh
 * 00000001C00034C0: shr     r8, 5
 * 00000001C00034C4: and     r8d, 7FFh
 * 00000001C00034CB: lea     rax, [rdi+rdi*4]
 * 00000001C00034CF: lea     r10, [r8+rax*4]
 * 00000001C00034D3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00034D8: bt      eax, r11d
 * 00000001C00034DC: jb      loc_1C000DA78
 * 00000001C00034E2: mov     r9, [rsp+38h+arg_20]
 * 00000001C00034E7: mov     r8d, ebx
 * 00000001C00034EA: mov     [rsp+38h+var_10], 0
 * 00000001C00034F3: mov     rcx, r15
 * 00000001C00034F6: movzx   edx, sil
 * 00000001C00034FA: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C00034FF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003506: nop     dword ptr [rax+rax+00h]
 * 00000001C000350B: mov     rbx, [rsp+38h+arg_0]
 * 00000001C0003510: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0003515: mov     rsi, [rsp+38h+arg_10]
 * 00000001C000351A: mov     rdi, [rsp+38h+arg_18]
 * 00000001C000351F: add     rsp, 30h
 * 00000001C0003523: pop     r15
 * 00000001C0003525: retn
 * 00000001C000DA78: lea     rax, [rdi+rdi*4]
 * 00000001C000DA7C: shl     rax, 4
 * 00000001C000DA80: add     rcx, rax
 * 00000001C000DA83: cmp     [rcx+29h], sil
 * 00000001C000DA87: jb      loc_1C00034E2
 * 00000001C000DA8D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000DA94: mov     edx, 2Bh ; '+'
 * 00000001C000DA99: mov     r8, [rsp+38h+arg_20]
 * 00000001C000DA9E: mov     rcx, [rcx+18h]
 * 00000001C000DAA2: movzx   r9d, bp
 * 00000001C000DAA6: mov     [rsp+38h+var_18], 0
 * 00000001C000DAAF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DAB5: nop
 * 00000001C000DAB6: jmp     loc_1C00034E2
 */
