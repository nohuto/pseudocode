/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0006360
 * Callers:
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 *     PciCommitStateTransition @ 0x1C003F334 (PciCommitStateTransition.c)
 *     PciCancelStateTransition @ 0x1C0056274 (PciCancelStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0006360
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006360
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006360: mov     [rsp+arg_0], rbx
 * 00000001C0006365: mov     [rsp+arg_8], rbp
 * 00000001C000636A: mov     [rsp+arg_10], rsi
 * 00000001C000636F: mov     [rsp+arg_18], rdi
 * 00000001C0006374: push    r15
 * 00000001C0006376: sub     rsp, 50h
 * 00000001C000637A: mov     ebx, r8d
 * 00000001C000637D: mov     r15, rcx
 * 00000001C0006380: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006387: movzx   ebp, r9w
 * 00000001C000638B: mov     edi, r8d
 * 00000001C000638E: movzx   esi, dl
 * 00000001C0006391: shr     rdi, 10h
 * 00000001C0006395: lea     r11d, [rbx-1]
 * 00000001C0006399: mov     r8d, r11d
 * 00000001C000639C: and     r11d, 1Fh
 * 00000001C00063A0: shr     r8, 5
 * 00000001C00063A4: and     r8d, 7FFh
 * 00000001C00063AB: lea     rax, [rdi+rdi*4]
 * 00000001C00063AF: lea     r10, [r8+rax*4]
 * 00000001C00063B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00063B8: bt      eax, r11d
 * 00000001C00063BC: jb      loc_1C000F96E
 * 00000001C00063C2: mov     r9, [rsp+58h+arg_20]
 * 00000001C00063CA: lea     rax, [rsp+58h+arg_30]
 * 00000001C00063D2: mov     [rsp+58h+var_10], 0
 * 00000001C00063DB: mov     r8d, ebx
 * 00000001C00063DE: mov     [rsp+58h+var_18], 4
 * 00000001C00063E7: mov     rcx, r15
 * 00000001C00063EA: mov     [rsp+58h+var_20], rax
 * 00000001C00063EF: lea     rax, [rsp+58h+arg_28]
 * 00000001C00063F7: mov     [rsp+58h+var_28], 8
 * 00000001C0006400: mov     [rsp+58h+var_30], rax
 * 00000001C0006405: movzx   edx, sil
 * 00000001C0006409: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000640E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006414: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006419: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000641E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006423: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0006428: add     rsp, 50h
 * 00000001C000642C: pop     r15
 * 00000001C000642E: retn
 * 00000001C000F96E: lea     rax, [rdi+rdi*4]
 * 00000001C000F972: shl     rax, 4
 * 00000001C000F976: add     rcx, rax
 * 00000001C000F979: cmp     [rcx+29h], sil
 * 00000001C000F97D: jb      loc_1C00063C2
 * 00000001C000F983: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000F98A: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000F992: mov     r8, [rsp+58h+arg_20]
 * 00000001C000F99A: mov     rcx, [rcx+18h]
 * 00000001C000F99E: mov     [rsp+58h+var_18], 0
 * 00000001C000F9A7: mov     [rsp+58h+var_20], 4
 * 00000001C000F9B0: mov     [rsp+58h+var_28], rdx
 * 00000001C000F9B5: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F9BD: mov     [rsp+58h+var_30], 8
 * 00000001C000F9C6: mov     [rsp+58h+var_38], rdx
 * 00000001C000F9CB: mov     edx, 2Bh ; '+'
 * 00000001C000F9D0: movzx   r9d, bp
 * 00000001C000F9D4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F9DA: nop
 * 00000001C000F9DB: jmp     loc_1C00063C2
 */
