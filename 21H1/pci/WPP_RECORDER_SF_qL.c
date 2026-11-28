/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0007170
 * Callers:
 *     PciDevice_SetPower @ 0x1C0003D50 (PciDevice_SetPower.c)
 *     PciCancelStateTransition @ 0x1C0041D18 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0041E34 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0041ED0 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0007170
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007170
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007170: mov     [rsp+arg_0], rbx
 * 00000001C0007175: mov     [rsp+arg_8], rbp
 * 00000001C000717A: mov     [rsp+arg_10], rsi
 * 00000001C000717F: mov     [rsp+arg_18], rdi
 * 00000001C0007184: push    r15
 * 00000001C0007186: sub     rsp, 50h
 * 00000001C000718A: mov     ebx, r8d
 * 00000001C000718D: mov     r15, rcx
 * 00000001C0007190: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007197: mov     edi, r8d
 * 00000001C000719A: shr     rdi, 10h
 * 00000001C000719E: lea     r11d, [rbx-1]
 * 00000001C00071A2: movzx   ebp, r9w
 * 00000001C00071A6: mov     r8d, r11d
 * 00000001C00071A9: movzx   esi, dl
 * 00000001C00071AC: shr     r8, 5
 * 00000001C00071B0: and     r11d, 1Fh
 * 00000001C00071B4: and     r8d, 7FFh
 * 00000001C00071BB: lea     rax, [rdi+rdi*4]
 * 00000001C00071BF: lea     r10, [r8+rax*4]
 * 00000001C00071C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00071C8: bt      eax, r11d
 * 00000001C00071CC: jb      loc_1C001347E
 * 00000001C00071D2: mov     r9, [rsp+58h+arg_20]
 * 00000001C00071DA: lea     rax, [rsp+58h+arg_30]
 * 00000001C00071E2: mov     [rsp+58h+var_10], 0
 * 00000001C00071EB: mov     r8d, ebx
 * 00000001C00071EE: mov     [rsp+58h+var_18], 4
 * 00000001C00071F7: mov     edx, esi
 * 00000001C00071F9: mov     [rsp+58h+var_20], rax
 * 00000001C00071FE: mov     rcx, r15
 * 00000001C0007201: lea     rax, [rsp+58h+arg_28]
 * 00000001C0007209: mov     [rsp+58h+var_28], 8
 * 00000001C0007212: mov     [rsp+58h+var_30], rax
 * 00000001C0007217: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000721C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007223: nop     dword ptr [rax+rax+00h]
 * 00000001C0007228: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000722D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0007232: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0007237: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000723C: add     rsp, 50h
 * 00000001C0007240: pop     r15
 * 00000001C0007242: retn
 * 00000001C001347E: lea     rax, [rdi+rdi*4]
 * 00000001C0013482: shl     rax, 4
 * 00000001C0013486: add     rcx, rax
 * 00000001C0013489: cmp     [rcx+29h], sil
 * 00000001C001348D: jb      loc_1C00071D2
 * 00000001C0013493: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001349A: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00134A2: mov     r8, [rsp+58h+arg_20]
 * 00000001C00134AA: mov     r9d, ebp
 * 00000001C00134AD: mov     rcx, [rcx+18h]
 * 00000001C00134B1: mov     [rsp+58h+var_18], 0
 * 00000001C00134BA: mov     [rsp+58h+var_20], 4
 * 00000001C00134C3: mov     [rsp+58h+var_28], rdx
 * 00000001C00134C8: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00134D0: mov     [rsp+58h+var_30], 8
 * 00000001C00134D9: mov     [rsp+58h+var_38], rdx
 * 00000001C00134DE: mov     edx, 2Bh ; '+'
 * 00000001C00134E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00134E9: nop
 * 00000001C00134EA: jmp     loc_1C00071D2
 */
