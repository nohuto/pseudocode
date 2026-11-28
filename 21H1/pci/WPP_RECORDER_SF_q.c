/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00056C0
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002F54 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C0003D50 (PciDevice_SetPower.c)
 *     PciBus_CancelWWPassive @ 0x1C0018208 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C0019718 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001AD40 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x1C0047610 (PciBuildRequirementsList.c)
 *     PciPreScanBus @ 0x1C004D6E8 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00056C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00056C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00056C0: mov     [rsp+arg_0], rbx
 * 00000001C00056C5: mov     [rsp+arg_8], rbp
 * 00000001C00056CA: mov     [rsp+arg_10], rsi
 * 00000001C00056CF: push    rdi
 * 00000001C00056D0: push    r14
 * 00000001C00056D2: push    r15
 * 00000001C00056D4: sub     rsp, 40h
 * 00000001C00056D8: mov     r14d, r8d
 * 00000001C00056DB: mov     r15, rcx
 * 00000001C00056DE: mov     edi, r8d
 * 00000001C00056E1: shr     rdi, 10h
 * 00000001C00056E5: movzx   esi, dl
 * 00000001C00056E8: lea     ebx, [r14-1]
 * 00000001C00056EC: movzx   ebp, r9w
 * 00000001C00056F0: mov     r10d, ebx
 * 00000001C00056F3: and     ebx, 1Fh
 * 00000001C00056F6: shr     r10, 5
 * 00000001C00056FA: lea     rax, [rdi+rdi*4]
 * 00000001C00056FE: and     r10d, 7FFh
 * 00000001C0005705: mov     edx, ebx
 * 00000001C0005707: mov     ebx, 8
 * 00000001C000570C: lea     r11, [r10+rax*4]
 * 00000001C0005710: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0005717: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000571C: bt      eax, edx
 * 00000001C000571F: jb      loc_1C001288E
 * 00000001C0005725: and     [rsp+58h+var_20], 0
 * 00000001C000572B: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005733: mov     r9, [rsp+58h+arg_20]
 * 00000001C000573B: mov     r8d, r14d
 * 00000001C000573E: mov     [rsp+58h+var_28], rbx
 * 00000001C0005743: mov     edx, esi
 * 00000001C0005745: mov     [rsp+58h+var_30], rax
 * 00000001C000574A: mov     rcx, r15
 * 00000001C000574D: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005752: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005759: nop     dword ptr [rax+rax+00h]
 * 00000001C000575E: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005763: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0005768: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000576D: add     rsp, 40h
 * 00000001C0005771: pop     r15
 * 00000001C0005773: pop     r14
 * 00000001C0005775: pop     rdi
 * 00000001C0005776: retn
 * 00000001C001288E: lea     rcx, [rdi+rdi*4]
 * 00000001C0012892: add     rcx, rcx
 * 00000001C0012895: cmp     [r10+rcx*8+29h], sil
 * 00000001C001289A: jb      loc_1C0005725
 * 00000001C00128A0: and     [rsp+58h+var_28], 0
 * 00000001C00128A6: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00128AE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00128B5: mov     r9d, ebp
 * 00000001C00128B8: mov     r8, [rsp+58h+arg_20]
 * 00000001C00128C0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00128C5: mov     [rsp+58h+var_30], rbx
 * 00000001C00128CA: mov     [rsp+58h+var_38], rdx
 * 00000001C00128CF: mov     edx, 2Bh ; '+'
 * 00000001C00128D4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00128DA: nop
 * 00000001C00128DB: jmp     loc_1C0005725
 */
