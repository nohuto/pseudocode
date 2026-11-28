/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0001FE0
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 *     PciBus_WakeStateM @ 0x1C000A3C4 (PciBus_WakeStateM.c)
 *     PciBus_CancelWWPassive @ 0x1C0014974 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C0015E74 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0017190 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x1C0041E00 (PciBuildRequirementsList.c)
 *     PciPreScanBus @ 0x1C0049D90 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0001FE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001FE0: mov     [rsp+arg_0], rbx
 * 00000001C0001FE5: mov     [rsp+arg_8], rbp
 * 00000001C0001FEA: mov     [rsp+arg_10], rsi
 * 00000001C0001FEF: push    rdi
 * 00000001C0001FF0: push    r14
 * 00000001C0001FF2: push    r15
 * 00000001C0001FF4: sub     rsp, 40h
 * 00000001C0001FF8: mov     r14d, r8d
 * 00000001C0001FFB: mov     sil, dl
 * 00000001C0001FFE: mov     edi, r8d
 * 00000001C0002001: movzx   ebp, r9w
 * 00000001C0002005: shr     rdi, 10h
 * 00000001C0002009: mov     r15, rcx
 * 00000001C000200C: lea     ebx, [r14-1]
 * 00000001C0002010: mov     r10d, ebx
 * 00000001C0002013: and     ebx, 1Fh
 * 00000001C0002016: shr     r10, 5
 * 00000001C000201A: lea     rax, [rdi+rdi*4]
 * 00000001C000201E: and     r10d, 7FFh
 * 00000001C0002025: mov     edx, ebx
 * 00000001C0002027: mov     ebx, 8
 * 00000001C000202C: lea     r11, [r10+rax*4]
 * 00000001C0002030: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0002037: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000203C: bt      eax, edx
 * 00000001C000203F: jb      loc_1C000F0A2
 * 00000001C0002045: and     [rsp+58h+var_20], 0
 * 00000001C000204B: lea     rax, [rsp+58h+arg_28]
 * 00000001C0002053: mov     r9, [rsp+58h+arg_20]
 * 00000001C000205B: mov     r8d, r14d
 * 00000001C000205E: mov     [rsp+58h+var_28], rbx
 * 00000001C0002063: mov     rcx, r15
 * 00000001C0002066: mov     [rsp+58h+var_30], rax
 * 00000001C000206B: movzx   edx, sil
 * 00000001C000206F: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0002074: call    cs:__imp_WppAutoLogTrace
 * 00000001C000207B: nop     dword ptr [rax+rax+00h]
 * 00000001C0002080: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002085: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000208A: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000208F: add     rsp, 40h
 * 00000001C0002093: pop     r15
 * 00000001C0002095: pop     r14
 * 00000001C0002097: pop     rdi
 * 00000001C0002098: retn
 * 00000001C000F0A2: lea     rcx, [rdi+rdi*4]
 * 00000001C000F0A6: add     rcx, rcx
 * 00000001C000F0A9: cmp     [r10+rcx*8+29h], sil
 * 00000001C000F0AE: jb      loc_1C0002045
 * 00000001C000F0B4: and     [rsp+58h+var_28], 0
 * 00000001C000F0BA: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F0C2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000F0C9: mov     r8, [rsp+58h+arg_20]
 * 00000001C000F0D1: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000F0D6: mov     [rsp+58h+var_30], rbx
 * 00000001C000F0DB: mov     [rsp+58h+var_38], rdx
 * 00000001C000F0E0: mov     edx, 2Bh ; '+'
 * 00000001C000F0E5: movzx   r9d, bp
 * 00000001C000F0E9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F0EF: nop
 * 00000001C000F0F0: jmp     loc_1C0002045
 */
