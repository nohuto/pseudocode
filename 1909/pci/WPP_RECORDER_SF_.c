/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0005CC0
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C00053C0 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     PciBus_PoFxActive @ 0x1C000BCE0 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x1C000D340 (PciBus_PoFxIdle.c)
 *     PciCancelStateTransition @ 0x1C0036780 (PciCancelStateTransition.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0037014 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416D0 (PciBus_QueryDeviceRelations.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043480 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     ExpressInitializeObffValue @ 0x1C0047760 (ExpressInitializeObffValue.c)
 *     PciPreScanBus @ 0x1C0049D80 (PciPreScanBus.c)
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0061B0C (PciVirtualizationCheckAcsSupport.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C00623F0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C00625D4 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0005CC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005CC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005CC0: mov     [rsp+arg_0], rbx
 * 00000001C0005CC5: mov     [rsp+arg_8], rbp
 * 00000001C0005CCA: mov     [rsp+arg_10], rsi
 * 00000001C0005CCF: mov     [rsp+arg_18], rdi
 * 00000001C0005CD4: push    r15
 * 00000001C0005CD6: sub     rsp, 30h
 * 00000001C0005CDA: mov     ebx, r8d
 * 00000001C0005CDD: mov     r15, rcx
 * 00000001C0005CE0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005CE7: movzx   ebp, r9w
 * 00000001C0005CEB: mov     edi, r8d
 * 00000001C0005CEE: movzx   esi, dl
 * 00000001C0005CF1: shr     rdi, 10h
 * 00000001C0005CF5: lea     r11d, [rbx-1]
 * 00000001C0005CF9: mov     r8d, r11d
 * 00000001C0005CFC: and     r11d, 1Fh
 * 00000001C0005D00: shr     r8, 5
 * 00000001C0005D04: and     r8d, 7FFh
 * 00000001C0005D0B: lea     rax, [rdi+rdi*4]
 * 00000001C0005D0F: lea     r10, [r8+rax*4]
 * 00000001C0005D13: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005D18: bt      eax, r11d
 * 00000001C0005D1C: jb      loc_1C0010002
 * 00000001C0005D22: mov     r9, [rsp+38h+arg_20]
 * 00000001C0005D27: mov     r8d, ebx
 * 00000001C0005D2A: mov     [rsp+38h+var_10], 0
 * 00000001C0005D33: mov     rcx, r15
 * 00000001C0005D36: movzx   edx, sil
 * 00000001C0005D3A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C0005D3F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005D46: nop     dword ptr [rax+rax+00h]
 * 00000001C0005D4B: mov     rbx, [rsp+38h+arg_0]
 * 00000001C0005D50: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0005D55: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0005D5A: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0005D5F: add     rsp, 30h
 * 00000001C0005D63: pop     r15
 * 00000001C0005D65: retn
 * 00000001C0010002: lea     rax, [rdi+rdi*4]
 * 00000001C0010006: shl     rax, 4
 * 00000001C001000A: add     rcx, rax
 * 00000001C001000D: cmp     [rcx+29h], sil
 * 00000001C0010011: jb      loc_1C0005D22
 * 00000001C0010017: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001001E: mov     edx, 2Bh ; '+'
 * 00000001C0010023: mov     r8, [rsp+38h+arg_20]
 * 00000001C0010028: mov     rcx, [rcx+18h]
 * 00000001C001002C: movzx   r9d, bp
 * 00000001C0010030: mov     [rsp+38h+var_18], 0
 * 00000001C0010039: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001003F: nop
 * 00000001C0010040: jmp     loc_1C0005D22
 */
