/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00070AC
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0006EE0 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C000E210 (PciDispatchPnpPower.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003D264 (PciEvaluateDsmMethodForObff.c)
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0041760 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C0041ED0 (PciBeginStateTransition.c)
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 *     VmProxyAddPath @ 0x1C00691E4 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C00693E4 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C00695B4 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00696EC (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0069CA0 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00070AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00070AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00070AC: mov     [rsp+arg_0], rbx
 * 00000001C00070B1: mov     [rsp+arg_8], rbp
 * 00000001C00070B6: mov     [rsp+arg_10], rsi
 * 00000001C00070BB: push    rdi
 * 00000001C00070BC: push    r14
 * 00000001C00070BE: push    r15
 * 00000001C00070C0: sub     rsp, 40h
 * 00000001C00070C4: mov     r14d, r8d
 * 00000001C00070C7: mov     r15, rcx
 * 00000001C00070CA: mov     edi, r8d
 * 00000001C00070CD: shr     rdi, 10h
 * 00000001C00070D1: movzx   esi, dl
 * 00000001C00070D4: lea     ebx, [r14-1]
 * 00000001C00070D8: movzx   ebp, r9w
 * 00000001C00070DC: mov     r10d, ebx
 * 00000001C00070DF: and     ebx, 1Fh
 * 00000001C00070E2: shr     r10, 5
 * 00000001C00070E6: lea     rax, [rdi+rdi*4]
 * 00000001C00070EA: and     r10d, 7FFh
 * 00000001C00070F1: mov     edx, ebx
 * 00000001C00070F3: mov     ebx, 4
 * 00000001C00070F8: lea     r11, [r10+rax*4]
 * 00000001C00070FC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0007103: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0007108: bt      eax, edx
 * 00000001C000710B: jb      loc_1C001342C
 * 00000001C0007111: and     [rsp+58h+var_20], 0
 * 00000001C0007117: lea     rax, [rsp+58h+arg_28]
 * 00000001C000711F: mov     r9, [rsp+58h+arg_20]
 * 00000001C0007127: mov     r8d, r14d
 * 00000001C000712A: mov     [rsp+58h+var_28], rbx
 * 00000001C000712F: mov     edx, esi
 * 00000001C0007131: mov     [rsp+58h+var_30], rax
 * 00000001C0007136: mov     rcx, r15
 * 00000001C0007139: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000713E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007145: nop     dword ptr [rax+rax+00h]
 * 00000001C000714A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000714F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0007154: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0007159: add     rsp, 40h
 * 00000001C000715D: pop     r15
 * 00000001C000715F: pop     r14
 * 00000001C0007161: pop     rdi
 * 00000001C0007162: retn
 * 00000001C001342C: lea     rcx, [rdi+rdi*4]
 * 00000001C0013430: add     rcx, rcx
 * 00000001C0013433: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013438: jb      loc_1C0007111
 * 00000001C001343E: and     [rsp+58h+var_28], 0
 * 00000001C0013444: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001344C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013453: mov     r9d, ebp
 * 00000001C0013456: mov     r8, [rsp+58h+arg_20]
 * 00000001C001345E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013463: mov     [rsp+58h+var_30], rbx
 * 00000001C0013468: mov     [rsp+58h+var_38], rdx
 * 00000001C001346D: mov     edx, 2Bh ; '+'
 * 00000001C0013472: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013478: nop
 * 00000001C0013479: jmp     loc_1C0007111
 */
