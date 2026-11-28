/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0003AC0
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C0003670 (PciDispatchPnpPower.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0036E24 (PciEvaluateDsmMethodForObff.c)
 *     PciBeginStateTransition @ 0x1C0039B78 (PciBeginStateTransition.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 *     VmProxyAddPath @ 0x1C00602C4 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C006049C (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C006063C (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0060754 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0060CCC (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0003AC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003AC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003AC0: mov     [rsp+arg_0], rbx
 * 00000001C0003AC5: mov     [rsp+arg_8], rbp
 * 00000001C0003ACA: mov     [rsp+arg_10], rsi
 * 00000001C0003ACF: mov     [rsp+arg_18], rdi
 * 00000001C0003AD4: push    r15
 * 00000001C0003AD6: sub     rsp, 40h
 * 00000001C0003ADA: mov     ebx, r8d
 * 00000001C0003ADD: mov     r15, rcx
 * 00000001C0003AE0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003AE7: movzx   ebp, r9w
 * 00000001C0003AEB: mov     edi, r8d
 * 00000001C0003AEE: movzx   esi, dl
 * 00000001C0003AF1: shr     rdi, 10h
 * 00000001C0003AF5: lea     r11d, [rbx-1]
 * 00000001C0003AF9: mov     r8d, r11d
 * 00000001C0003AFC: and     r11d, 1Fh
 * 00000001C0003B00: shr     r8, 5
 * 00000001C0003B04: and     r8d, 7FFh
 * 00000001C0003B0B: lea     rax, [rdi+rdi*4]
 * 00000001C0003B0F: lea     r10, [r8+rax*4]
 * 00000001C0003B13: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0003B18: bt      eax, r11d
 * 00000001C0003B1C: jb      loc_1C000DCCA
 * 00000001C0003B22: mov     r9, [rsp+48h+arg_20]
 * 00000001C0003B27: lea     rax, [rsp+48h+arg_28]
 * 00000001C0003B2C: mov     [rsp+48h+var_10], 0
 * 00000001C0003B35: mov     r8d, ebx
 * 00000001C0003B38: mov     [rsp+48h+var_18], 4
 * 00000001C0003B41: mov     rcx, r15
 * 00000001C0003B44: mov     [rsp+48h+var_20], rax
 * 00000001C0003B49: movzx   edx, sil
 * 00000001C0003B4D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0003B52: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003B59: nop     dword ptr [rax+rax+00h]
 * 00000001C0003B5E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0003B63: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0003B68: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0003B6D: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0003B72: add     rsp, 40h
 * 00000001C0003B76: pop     r15
 * 00000001C0003B78: retn
 * 00000001C000DCCA: lea     rax, [rdi+rdi*4]
 * 00000001C000DCCE: shl     rax, 4
 * 00000001C000DCD2: add     rcx, rax
 * 00000001C000DCD5: cmp     [rcx+29h], sil
 * 00000001C000DCD9: jb      loc_1C0003B22
 * 00000001C000DCDF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000DCE6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000DCEB: mov     r8, [rsp+48h+arg_20]
 * 00000001C000DCF0: mov     rcx, [rcx+18h]
 * 00000001C000DCF4: mov     [rsp+48h+var_18], 0
 * 00000001C000DCFD: mov     [rsp+48h+var_20], 4
 * 00000001C000DD06: mov     [rsp+48h+var_28], rdx
 * 00000001C000DD0B: mov     edx, 2Bh ; '+'
 * 00000001C000DD10: movzx   r9d, bp
 * 00000001C000DD14: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DD1A: nop
 * 00000001C000DD1B: jmp     loc_1C0003B22
 */
