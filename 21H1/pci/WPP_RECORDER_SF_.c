/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0007008
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0006EE0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D510 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000E210 (PciDispatchPnpPower.c)
 *     ExpressInitializeObffValue @ 0x1C003F59C (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0040E54 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0041760 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x1C0041D18 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 *     PciPreScanBus @ 0x1C004D6E8 (PciPreScanBus.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0055870 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0068244 (PciVirtualizationCheckAcsSupport.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0068B38 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C0068D18 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0007008
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007008
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007008: mov     [rsp+arg_0], rbx
 * 00000001C000700D: mov     [rsp+arg_8], rbp
 * 00000001C0007012: mov     [rsp+arg_10], rsi
 * 00000001C0007017: push    rdi
 * 00000001C0007018: push    r14
 * 00000001C000701A: push    r15
 * 00000001C000701C: sub     rsp, 30h
 * 00000001C0007020: mov     r14d, r8d
 * 00000001C0007023: mov     r15, rcx
 * 00000001C0007026: mov     edi, r8d
 * 00000001C0007029: shr     rdi, 10h
 * 00000001C000702D: movzx   ebp, r9w
 * 00000001C0007031: lea     ebx, [r14-1]
 * 00000001C0007035: movzx   esi, dl
 * 00000001C0007038: mov     r10d, ebx
 * 00000001C000703B: and     ebx, 1Fh
 * 00000001C000703E: shr     r10, 5
 * 00000001C0007042: lea     rax, [rdi+rdi*4]
 * 00000001C0007046: and     r10d, 7FFh
 * 00000001C000704D: lea     r11, [r10+rax*4]
 * 00000001C0007051: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0007058: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000705D: bt      eax, ebx
 * 00000001C0007060: jb      loc_1C00133EE
 * 00000001C0007066: and     [rsp+48h+var_20], 0
 * 00000001C000706C: mov     r8d, r14d
 * 00000001C000706F: mov     r9, [rsp+48h+arg_20]
 * 00000001C0007074: mov     edx, esi
 * 00000001C0007076: mov     rcx, r15
 * 00000001C0007079: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000707E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007085: nop     dword ptr [rax+rax+00h]
 * 00000001C000708A: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000708F: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0007094: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0007099: add     rsp, 30h
 * 00000001C000709D: pop     r15
 * 00000001C000709F: pop     r14
 * 00000001C00070A1: pop     rdi
 * 00000001C00070A2: retn
 * 00000001C00133EE: lea     rcx, [rdi+rdi*4]
 * 00000001C00133F2: add     rcx, rcx
 * 00000001C00133F5: cmp     [r10+rcx*8+29h], sil
 * 00000001C00133FA: jb      loc_1C0007066
 * 00000001C0013400: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013407: mov     r9d, ebp
 * 00000001C001340A: and     [rsp+48h+var_28], 0
 * 00000001C0013410: mov     edx, 2Bh ; '+'
 * 00000001C0013415: mov     r8, [rsp+48h+arg_20]
 * 00000001C001341A: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001341F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013425: nop
 * 00000001C0013426: jmp     loc_1C0007066
 */
