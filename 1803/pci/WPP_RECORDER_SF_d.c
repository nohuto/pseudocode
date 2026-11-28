/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006010
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C0005BD0 (PciDispatchPnpPower.c)
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0040920 (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddPath @ 0x1C0057294 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C0057454 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C00575BC (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00576A8 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0057BC4 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006010
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006010
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006010: mov     [rsp+arg_0], rbx
 * 00000001C0006015: mov     [rsp+arg_8], rbp
 * 00000001C000601A: mov     [rsp+arg_10], rsi
 * 00000001C000601F: mov     [rsp+arg_18], rdi
 * 00000001C0006024: push    r15
 * 00000001C0006026: sub     rsp, 40h
 * 00000001C000602A: mov     ebx, r8d
 * 00000001C000602D: mov     r15, rcx
 * 00000001C0006030: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006037: movzx   ebp, r9w
 * 00000001C000603B: mov     edi, r8d
 * 00000001C000603E: movzx   esi, dl
 * 00000001C0006041: shr     rdi, 10h
 * 00000001C0006045: lea     r11d, [rbx-1]
 * 00000001C0006049: mov     r8d, r11d
 * 00000001C000604C: and     r11d, 1Fh
 * 00000001C0006050: shr     r8, 5
 * 00000001C0006054: and     r8d, 7FFh
 * 00000001C000605B: lea     rax, [rdi+rdi*4]
 * 00000001C000605F: lea     r10, [r8+rax*4]
 * 00000001C0006063: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006068: bt      eax, r11d
 * 00000001C000606C: jb      loc_1C000F780
 * 00000001C0006072: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006077: lea     rax, [rsp+48h+arg_28]
 * 00000001C000607C: mov     [rsp+48h+var_10], 0
 * 00000001C0006085: mov     r8d, ebx
 * 00000001C0006088: mov     [rsp+48h+var_18], 4
 * 00000001C0006091: mov     rcx, r15
 * 00000001C0006094: mov     [rsp+48h+var_20], rax
 * 00000001C0006099: movzx   edx, sil
 * 00000001C000609D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00060A2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00060A8: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00060AD: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00060B2: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00060B7: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00060BC: add     rsp, 40h
 * 00000001C00060C0: pop     r15
 * 00000001C00060C2: retn
 * 00000001C000F780: lea     rax, [rdi+rdi*4]
 * 00000001C000F784: shl     rax, 4
 * 00000001C000F788: add     rcx, rax
 * 00000001C000F78B: cmp     [rcx+29h], sil
 * 00000001C000F78F: jb      loc_1C0006072
 * 00000001C000F795: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000F79C: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000F7A1: mov     r8, [rsp+48h+arg_20]
 * 00000001C000F7A6: mov     rcx, [rcx+18h]
 * 00000001C000F7AA: mov     [rsp+48h+var_18], 0
 * 00000001C000F7B3: mov     [rsp+48h+var_20], 4
 * 00000001C000F7BC: mov     [rsp+48h+var_28], rdx
 * 00000001C000F7C1: mov     edx, 2Bh ; '+'
 * 00000001C000F7C6: movzx   r9d, bp
 * 00000001C000F7CA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F7D0: nop
 * 00000001C000F7D1: jmp     loc_1C0006072
 */
