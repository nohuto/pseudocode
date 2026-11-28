/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0005304
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AB4 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C00038B0 (PciDevice_SetPower.c)
 *     PciBus_CancelWWPassive @ 0x1C0019398 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C001A8A8 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001BED0 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciAddDevice @ 0x1C00407B0 (PciAddDevice.c)
 *     PciScanBus @ 0x1C0045000 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x1C00495F0 (PciBuildRequirementsList.c)
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0005304
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005304
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005304: mov     [rsp+arg_0], rbx
 * 00000001C0005309: mov     [rsp+arg_8], rbp
 * 00000001C000530E: mov     [rsp+arg_10], rsi
 * 00000001C0005313: push    rdi
 * 00000001C0005314: push    r14
 * 00000001C0005316: push    r15
 * 00000001C0005318: sub     rsp, 40h
 * 00000001C000531C: mov     r14d, r8d
 * 00000001C000531F: mov     r15, rcx
 * 00000001C0005322: mov     edi, r8d
 * 00000001C0005325: shr     rdi, 10h
 * 00000001C0005329: movzx   esi, dl
 * 00000001C000532C: lea     ebx, [r14-1]
 * 00000001C0005330: movzx   ebp, r9w
 * 00000001C0005334: mov     r10d, ebx
 * 00000001C0005337: and     ebx, 1Fh
 * 00000001C000533A: shr     r10, 5
 * 00000001C000533E: lea     rax, [rdi+rdi*4]
 * 00000001C0005342: and     r10d, 7FFh
 * 00000001C0005349: mov     edx, ebx
 * 00000001C000534B: mov     ebx, 8
 * 00000001C0005350: lea     r11, [r10+rax*4]
 * 00000001C0005354: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000535B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0005360: bt      eax, edx
 * 00000001C0005363: jb      loc_1C0013A36
 * 00000001C0005369: and     [rsp+58h+var_20], 0
 * 00000001C000536F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005377: mov     r9, [rsp+58h+arg_20]
 * 00000001C000537F: mov     r8d, r14d
 * 00000001C0005382: mov     [rsp+58h+var_28], rbx
 * 00000001C0005387: mov     edx, esi
 * 00000001C0005389: mov     [rsp+58h+var_30], rax
 * 00000001C000538E: mov     rcx, r15
 * 00000001C0005391: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005396: call    cs:__imp_WppAutoLogTrace
 * 00000001C000539D: nop     dword ptr [rax+rax+00h]
 * 00000001C00053A2: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00053A7: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00053AC: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00053B1: add     rsp, 40h
 * 00000001C00053B5: pop     r15
 * 00000001C00053B7: pop     r14
 * 00000001C00053B9: pop     rdi
 * 00000001C00053BA: retn
 * 00000001C0013A36: lea     rcx, [rdi+rdi*4]
 * 00000001C0013A3A: add     rcx, rcx
 * 00000001C0013A3D: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013A42: jb      loc_1C0005369
 * 00000001C0013A48: and     [rsp+58h+var_28], 0
 * 00000001C0013A4E: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0013A56: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013A5D: mov     r9d, ebp
 * 00000001C0013A60: mov     r8, [rsp+58h+arg_20]
 * 00000001C0013A68: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013A6D: mov     [rsp+58h+var_30], rbx
 * 00000001C0013A72: mov     [rsp+58h+var_38], rdx
 * 00000001C0013A77: mov     edx, 2Bh ; '+'
 * 00000001C0013A7C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013A82: nop
 * 00000001C0013A83: jmp     loc_1C0005369
 */
