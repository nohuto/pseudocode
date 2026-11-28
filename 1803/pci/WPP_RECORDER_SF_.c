/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006440
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C0005BD0 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     PciBus_PoFxIdle @ 0x1C0006900 (PciBus_PoFxIdle.c)
 *     PciBus_PoFxActive @ 0x1C0009C70 (PciBus_PoFxActive.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003E8C8 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     ExpressInitializeObffValue @ 0x1C0040A94 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0041F24 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 *     PciCancelStateTransition @ 0x1C0056274 (PciCancelStateTransition.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0056518 (PciVirtualizationCheckAcsSupport.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0056CA4 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C0056E40 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006440
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006440: mov     [rsp+arg_0], rbx
 * 00000001C0006445: mov     [rsp+arg_8], rbp
 * 00000001C000644A: mov     [rsp+arg_10], rsi
 * 00000001C000644F: mov     [rsp+arg_18], rdi
 * 00000001C0006454: push    r15
 * 00000001C0006456: sub     rsp, 30h
 * 00000001C000645A: mov     ebx, r8d
 * 00000001C000645D: mov     r15, rcx
 * 00000001C0006460: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006467: movzx   ebp, r9w
 * 00000001C000646B: mov     edi, r8d
 * 00000001C000646E: movzx   esi, dl
 * 00000001C0006471: shr     rdi, 10h
 * 00000001C0006475: lea     r11d, [rbx-1]
 * 00000001C0006479: mov     r8d, r11d
 * 00000001C000647C: and     r11d, 1Fh
 * 00000001C0006480: shr     r8, 5
 * 00000001C0006484: and     r8d, 7FFh
 * 00000001C000648B: lea     rax, [rdi+rdi*4]
 * 00000001C000648F: lea     r10, [r8+rax*4]
 * 00000001C0006493: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006498: bt      eax, r11d
 * 00000001C000649C: jb      loc_1C000F9E0
 * 00000001C00064A2: mov     r9, [rsp+38h+arg_20]
 * 00000001C00064A7: mov     r8d, ebx
 * 00000001C00064AA: mov     [rsp+38h+var_10], 0
 * 00000001C00064B3: mov     rcx, r15
 * 00000001C00064B6: movzx   edx, sil
 * 00000001C00064BA: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C00064BF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00064C5: mov     rbx, [rsp+38h+arg_0]
 * 00000001C00064CA: mov     rbp, [rsp+38h+arg_8]
 * 00000001C00064CF: mov     rsi, [rsp+38h+arg_10]
 * 00000001C00064D4: mov     rdi, [rsp+38h+arg_18]
 * 00000001C00064D9: add     rsp, 30h
 * 00000001C00064DD: pop     r15
 * 00000001C00064DF: retn
 * 00000001C000F9E0: lea     rax, [rdi+rdi*4]
 * 00000001C000F9E4: shl     rax, 4
 * 00000001C000F9E8: add     rcx, rax
 * 00000001C000F9EB: cmp     [rcx+29h], sil
 * 00000001C000F9EF: jb      loc_1C00064A2
 * 00000001C000F9F5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000F9FC: mov     edx, 2Bh ; '+'
 * 00000001C000FA01: mov     r8, [rsp+38h+arg_20]
 * 00000001C000FA06: mov     rcx, [rcx+18h]
 * 00000001C000FA0A: movzx   r9d, bp
 * 00000001C000FA0E: mov     [rsp+38h+var_18], 0
 * 00000001C000FA17: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FA1D: nop
 * 00000001C000FA1E: jmp     loc_1C00064A2
 */
