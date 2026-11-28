/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006CEC
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C000DED0 (PciDispatchPnpPower.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003F214 (PciEvaluateDsmMethodForObff.c)
 *     PciAddDevice @ 0x1C00407B0 (PciAddDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0043740 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C0043EB0 (PciBeginStateTransition.c)
 *     PciScanBus @ 0x1C0045000 (PciScanBus.c)
 *     VmProxyAddPath @ 0x1C006B864 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C006BA64 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C006BC34 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C006BD6C (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C006C320 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006CEC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006CEC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006CEC: mov     [rsp+arg_0], rbx
 * 00000001C0006CF1: mov     [rsp+arg_8], rbp
 * 00000001C0006CF6: mov     [rsp+arg_10], rsi
 * 00000001C0006CFB: push    rdi
 * 00000001C0006CFC: push    r14
 * 00000001C0006CFE: push    r15
 * 00000001C0006D00: sub     rsp, 40h
 * 00000001C0006D04: mov     r14d, r8d
 * 00000001C0006D07: mov     r15, rcx
 * 00000001C0006D0A: mov     edi, r8d
 * 00000001C0006D0D: shr     rdi, 10h
 * 00000001C0006D11: movzx   esi, dl
 * 00000001C0006D14: lea     ebx, [r14-1]
 * 00000001C0006D18: movzx   ebp, r9w
 * 00000001C0006D1C: mov     r10d, ebx
 * 00000001C0006D1F: and     ebx, 1Fh
 * 00000001C0006D22: shr     r10, 5
 * 00000001C0006D26: lea     rax, [rdi+rdi*4]
 * 00000001C0006D2A: and     r10d, 7FFh
 * 00000001C0006D31: mov     edx, ebx
 * 00000001C0006D33: mov     ebx, 4
 * 00000001C0006D38: lea     r11, [r10+rax*4]
 * 00000001C0006D3C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006D43: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006D48: bt      eax, edx
 * 00000001C0006D4B: jb      loc_1C00145D4
 * 00000001C0006D51: and     [rsp+58h+var_20], 0
 * 00000001C0006D57: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006D5F: mov     r9, [rsp+58h+arg_20]
 * 00000001C0006D67: mov     r8d, r14d
 * 00000001C0006D6A: mov     [rsp+58h+var_28], rbx
 * 00000001C0006D6F: mov     edx, esi
 * 00000001C0006D71: mov     [rsp+58h+var_30], rax
 * 00000001C0006D76: mov     rcx, r15
 * 00000001C0006D79: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0006D7E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006D85: nop     dword ptr [rax+rax+00h]
 * 00000001C0006D8A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006D8F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0006D94: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006D99: add     rsp, 40h
 * 00000001C0006D9D: pop     r15
 * 00000001C0006D9F: pop     r14
 * 00000001C0006DA1: pop     rdi
 * 00000001C0006DA2: retn
 * 00000001C00145D4: lea     rcx, [rdi+rdi*4]
 * 00000001C00145D8: add     rcx, rcx
 * 00000001C00145DB: cmp     [r10+rcx*8+29h], sil
 * 00000001C00145E0: jb      loc_1C0006D51
 * 00000001C00145E6: and     [rsp+58h+var_28], 0
 * 00000001C00145EC: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00145F4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00145FB: mov     r9d, ebp
 * 00000001C00145FE: mov     r8, [rsp+58h+arg_20]
 * 00000001C0014606: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001460B: mov     [rsp+58h+var_30], rbx
 * 00000001C0014610: mov     [rsp+58h+var_38], rdx
 * 00000001C0014615: mov     edx, 2Bh ; '+'
 * 00000001C001461A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014620: nop
 * 00000001C0014621: jmp     loc_1C0006D51
 */
