/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0002A4C
 * Callers:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 *     PciBus_CancelWWPassive @ 0x1C0013B28 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C0014F98 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016210 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x1C003DAB0 (PciBuildRequirementsList.c)
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0002A4C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002A4C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002A4C: mov     [rsp+arg_0], rbx
 * 00000001C0002A51: mov     [rsp+arg_8], rbp
 * 00000001C0002A56: mov     [rsp+arg_10], rsi
 * 00000001C0002A5B: push    rdi
 * 00000001C0002A5C: push    r14
 * 00000001C0002A5E: push    r15
 * 00000001C0002A60: sub     rsp, 40h
 * 00000001C0002A64: mov     r14d, r8d
 * 00000001C0002A67: mov     sil, dl
 * 00000001C0002A6A: mov     edi, r8d
 * 00000001C0002A6D: movzx   ebp, r9w
 * 00000001C0002A71: shr     rdi, 10h
 * 00000001C0002A75: mov     r15, rcx
 * 00000001C0002A78: lea     ebx, [r14-1]
 * 00000001C0002A7C: mov     r10d, ebx
 * 00000001C0002A7F: and     ebx, 1Fh
 * 00000001C0002A82: shr     r10, 5
 * 00000001C0002A86: lea     rax, [rdi+rdi*4]
 * 00000001C0002A8A: and     r10d, 7FFh
 * 00000001C0002A91: mov     edx, ebx
 * 00000001C0002A93: mov     ebx, 8
 * 00000001C0002A98: lea     r11, [r10+rax*4]
 * 00000001C0002A9C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0002AA3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0002AA8: bt      eax, edx
 * 00000001C0002AAB: jb      loc_1C000D716
 * 00000001C0002AB1: and     [rsp+58h+var_20], 0
 * 00000001C0002AB7: lea     rax, [rsp+58h+arg_28]
 * 00000001C0002ABF: mov     r9, [rsp+58h+arg_20]
 * 00000001C0002AC7: mov     r8d, r14d
 * 00000001C0002ACA: mov     [rsp+58h+var_28], rbx
 * 00000001C0002ACF: mov     rcx, r15
 * 00000001C0002AD2: mov     [rsp+58h+var_30], rax
 * 00000001C0002AD7: movzx   edx, sil
 * 00000001C0002ADB: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0002AE0: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002AE6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002AEB: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0002AF0: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0002AF5: add     rsp, 40h
 * 00000001C0002AF9: pop     r15
 * 00000001C0002AFB: pop     r14
 * 00000001C0002AFD: pop     rdi
 * 00000001C0002AFE: retn
 * 00000001C000D716: lea     rcx, [rdi+rdi*4]
 * 00000001C000D71A: add     rcx, rcx
 * 00000001C000D71D: cmp     [r10+rcx*8+29h], sil
 * 00000001C000D722: jb      loc_1C0002AB1
 * 00000001C000D728: and     [rsp+58h+var_28], 0
 * 00000001C000D72E: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D736: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D73D: mov     r8, [rsp+58h+arg_20]
 * 00000001C000D745: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000D74A: mov     [rsp+58h+var_30], rbx
 * 00000001C000D74F: mov     [rsp+58h+var_38], rdx
 * 00000001C000D754: mov     edx, 2Bh ; '+'
 * 00000001C000D759: movzx   r9d, bp
 * 00000001C000D75D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D763: nop
 * 00000001C000D764: jmp     loc_1C0002AB1
 */
