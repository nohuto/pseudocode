/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0005A00
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C00053C0 (PciDispatchPnpPower.c)
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416D0 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C0046C40 (PciBeginStateTransition.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C00474F0 (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddPath @ 0x1C0062AA0 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C0062C9C (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C0062E6C (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0062FA4 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0063558 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0005A00
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005A00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005A00: mov     [rsp+arg_0], rbx
 * 00000001C0005A05: mov     [rsp+arg_8], rbp
 * 00000001C0005A0A: mov     [rsp+arg_10], rsi
 * 00000001C0005A0F: mov     [rsp+arg_18], rdi
 * 00000001C0005A14: push    r15
 * 00000001C0005A16: sub     rsp, 40h
 * 00000001C0005A1A: mov     ebx, r8d
 * 00000001C0005A1D: mov     r15, rcx
 * 00000001C0005A20: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005A27: movzx   ebp, r9w
 * 00000001C0005A2B: mov     edi, r8d
 * 00000001C0005A2E: movzx   esi, dl
 * 00000001C0005A31: shr     rdi, 10h
 * 00000001C0005A35: lea     r11d, [rbx-1]
 * 00000001C0005A39: mov     r8d, r11d
 * 00000001C0005A3C: and     r11d, 1Fh
 * 00000001C0005A40: shr     r8, 5
 * 00000001C0005A44: and     r8d, 7FFh
 * 00000001C0005A4B: lea     rax, [rdi+rdi*4]
 * 00000001C0005A4F: lea     r10, [r8+rax*4]
 * 00000001C0005A53: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005A58: bt      eax, r11d
 * 00000001C0005A5C: jb      loc_1C000FEC0
 * 00000001C0005A62: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005A67: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005A6C: mov     [rsp+48h+var_10], 0
 * 00000001C0005A75: mov     r8d, ebx
 * 00000001C0005A78: mov     [rsp+48h+var_18], 4
 * 00000001C0005A81: mov     rcx, r15
 * 00000001C0005A84: mov     [rsp+48h+var_20], rax
 * 00000001C0005A89: movzx   edx, sil
 * 00000001C0005A8D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0005A92: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005A99: nop     dword ptr [rax+rax+00h]
 * 00000001C0005A9E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005AA3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005AA8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005AAD: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0005AB2: add     rsp, 40h
 * 00000001C0005AB6: pop     r15
 * 00000001C0005AB8: retn
 * 00000001C000FEC0: lea     rax, [rdi+rdi*4]
 * 00000001C000FEC4: shl     rax, 4
 * 00000001C000FEC8: add     rcx, rax
 * 00000001C000FECB: cmp     [rcx+29h], sil
 * 00000001C000FECF: jb      loc_1C0005A62
 * 00000001C000FED5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FEDC: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000FEE1: mov     r8, [rsp+48h+arg_20]
 * 00000001C000FEE6: mov     rcx, [rcx+18h]
 * 00000001C000FEEA: mov     [rsp+48h+var_18], 0
 * 00000001C000FEF3: mov     [rsp+48h+var_20], 4
 * 00000001C000FEFC: mov     [rsp+48h+var_28], rdx
 * 00000001C000FF01: mov     edx, 2Bh ; '+'
 * 00000001C000FF06: movzx   r9d, bp
 * 00000001C000FF0A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FF10: nop
 * 00000001C000FF11: jmp     loc_1C0005A62
 */
