/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0005BE0
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 *     PciCancelStateTransition @ 0x1C0036780 (PciCancelStateTransition.c)
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416D0 (PciBus_QueryDeviceRelations.c)
 *     PciCommitStateTransition @ 0x1C00469C4 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0046C40 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0005BE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005BE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005BE0: mov     [rsp+arg_0], rbx
 * 00000001C0005BE5: mov     [rsp+arg_8], rbp
 * 00000001C0005BEA: mov     [rsp+arg_10], rsi
 * 00000001C0005BEF: mov     [rsp+arg_18], rdi
 * 00000001C0005BF4: push    r15
 * 00000001C0005BF6: sub     rsp, 50h
 * 00000001C0005BFA: mov     ebx, r8d
 * 00000001C0005BFD: mov     r15, rcx
 * 00000001C0005C00: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005C07: movzx   ebp, r9w
 * 00000001C0005C0B: mov     edi, r8d
 * 00000001C0005C0E: movzx   esi, dl
 * 00000001C0005C11: shr     rdi, 10h
 * 00000001C0005C15: lea     r11d, [rbx-1]
 * 00000001C0005C19: mov     r8d, r11d
 * 00000001C0005C1C: and     r11d, 1Fh
 * 00000001C0005C20: shr     r8, 5
 * 00000001C0005C24: and     r8d, 7FFh
 * 00000001C0005C2B: lea     rax, [rdi+rdi*4]
 * 00000001C0005C2F: lea     r10, [r8+rax*4]
 * 00000001C0005C33: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005C38: bt      eax, r11d
 * 00000001C0005C3C: jb      loc_1C000FF90
 * 00000001C0005C42: mov     r9, [rsp+58h+arg_20]
 * 00000001C0005C4A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005C52: mov     [rsp+58h+var_10], 0
 * 00000001C0005C5B: mov     r8d, ebx
 * 00000001C0005C5E: mov     [rsp+58h+var_18], 4
 * 00000001C0005C67: mov     rcx, r15
 * 00000001C0005C6A: mov     [rsp+58h+var_20], rax
 * 00000001C0005C6F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005C77: mov     [rsp+58h+var_28], 8
 * 00000001C0005C80: mov     [rsp+58h+var_30], rax
 * 00000001C0005C85: movzx   edx, sil
 * 00000001C0005C89: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005C8E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005C95: nop     dword ptr [rax+rax+00h]
 * 00000001C0005C9A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005C9F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0005CA4: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0005CA9: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0005CAE: add     rsp, 50h
 * 00000001C0005CB2: pop     r15
 * 00000001C0005CB4: retn
 * 00000001C000FF90: lea     rax, [rdi+rdi*4]
 * 00000001C000FF94: shl     rax, 4
 * 00000001C000FF98: add     rcx, rax
 * 00000001C000FF9B: cmp     [rcx+29h], sil
 * 00000001C000FF9F: jb      loc_1C0005C42
 * 00000001C000FFA5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FFAC: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000FFB4: mov     r8, [rsp+58h+arg_20]
 * 00000001C000FFBC: mov     rcx, [rcx+18h]
 * 00000001C000FFC0: mov     [rsp+58h+var_18], 0
 * 00000001C000FFC9: mov     [rsp+58h+var_20], 4
 * 00000001C000FFD2: mov     [rsp+58h+var_28], rdx
 * 00000001C000FFD7: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000FFDF: mov     [rsp+58h+var_30], 8
 * 00000001C000FFE8: mov     [rsp+58h+var_38], rdx
 * 00000001C000FFED: mov     edx, 2Bh ; '+'
 * 00000001C000FFF2: movzx   r9d, bp
 * 00000001C000FFF6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FFFC: nop
 * 00000001C000FFFD: jmp     loc_1C0005C42
 */
