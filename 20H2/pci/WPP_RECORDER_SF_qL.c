/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0006DB0
 * Callers:
 *     PciDevice_SetPower @ 0x1C00038B0 (PciDevice_SetPower.c)
 *     PciCancelStateTransition @ 0x1C0043CF8 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0043E14 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0043EB0 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0006DB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006DB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006DB0: mov     [rsp+arg_0], rbx
 * 00000001C0006DB5: mov     [rsp+arg_8], rbp
 * 00000001C0006DBA: mov     [rsp+arg_10], rsi
 * 00000001C0006DBF: mov     [rsp+arg_18], rdi
 * 00000001C0006DC4: push    r15
 * 00000001C0006DC6: sub     rsp, 50h
 * 00000001C0006DCA: mov     ebx, r8d
 * 00000001C0006DCD: mov     r15, rcx
 * 00000001C0006DD0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006DD7: mov     edi, r8d
 * 00000001C0006DDA: shr     rdi, 10h
 * 00000001C0006DDE: lea     r11d, [rbx-1]
 * 00000001C0006DE2: movzx   ebp, r9w
 * 00000001C0006DE6: mov     r8d, r11d
 * 00000001C0006DE9: movzx   esi, dl
 * 00000001C0006DEC: shr     r8, 5
 * 00000001C0006DF0: and     r11d, 1Fh
 * 00000001C0006DF4: and     r8d, 7FFh
 * 00000001C0006DFB: lea     rax, [rdi+rdi*4]
 * 00000001C0006DFF: lea     r10, [r8+rax*4]
 * 00000001C0006E03: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006E08: bt      eax, r11d
 * 00000001C0006E0C: jb      loc_1C0014626
 * 00000001C0006E12: mov     r9, [rsp+58h+arg_20]
 * 00000001C0006E1A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0006E22: mov     [rsp+58h+var_10], 0
 * 00000001C0006E2B: mov     r8d, ebx
 * 00000001C0006E2E: mov     [rsp+58h+var_18], 4
 * 00000001C0006E37: mov     edx, esi
 * 00000001C0006E39: mov     [rsp+58h+var_20], rax
 * 00000001C0006E3E: mov     rcx, r15
 * 00000001C0006E41: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006E49: mov     [rsp+58h+var_28], 8
 * 00000001C0006E52: mov     [rsp+58h+var_30], rax
 * 00000001C0006E57: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0006E5C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006E63: nop     dword ptr [rax+rax+00h]
 * 00000001C0006E68: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006E6D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0006E72: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006E77: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0006E7C: add     rsp, 50h
 * 00000001C0006E80: pop     r15
 * 00000001C0006E82: retn
 * 00000001C0014626: lea     rax, [rdi+rdi*4]
 * 00000001C001462A: shl     rax, 4
 * 00000001C001462E: add     rcx, rax
 * 00000001C0014631: cmp     [rcx+29h], sil
 * 00000001C0014635: jb      loc_1C0006E12
 * 00000001C001463B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0014642: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001464A: mov     r8, [rsp+58h+arg_20]
 * 00000001C0014652: mov     r9d, ebp
 * 00000001C0014655: mov     rcx, [rcx+18h]
 * 00000001C0014659: mov     [rsp+58h+var_18], 0
 * 00000001C0014662: mov     [rsp+58h+var_20], 4
 * 00000001C001466B: mov     [rsp+58h+var_28], rdx
 * 00000001C0014670: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0014678: mov     [rsp+58h+var_30], 8
 * 00000001C0014681: mov     [rsp+58h+var_38], rdx
 * 00000001C0014686: mov     edx, 2Bh ; '+'
 * 00000001C001468B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014691: nop
 * 00000001C0014692: jmp     loc_1C0006E12
 */
