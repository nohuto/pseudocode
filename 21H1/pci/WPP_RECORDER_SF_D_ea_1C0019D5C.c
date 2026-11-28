/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C0019D5C
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C0009260 (PciBusGetNextSlotNumber.c)
 *     PciBus_SendD0Unlocked @ 0x1C00194CC (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C001959C (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C0019718 (PciBus_SendWWPassive.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003D018 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C005E4A0 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C00683D8 (PciVirtualizationConfigureAcs.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00688FC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C0019D5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019D5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019D5C: mov     [rsp+arg_0], rbx
 * 00000001C0019D61: mov     [rsp+arg_8], rbp
 * 00000001C0019D66: mov     [rsp+arg_10], rsi
 * 00000001C0019D6B: push    rdi
 * 00000001C0019D6C: push    r14
 * 00000001C0019D6E: push    r15
 * 00000001C0019D70: sub     rsp, 40h
 * 00000001C0019D74: mov     r14d, r8d
 * 00000001C0019D77: mov     r15, rcx
 * 00000001C0019D7A: mov     edi, r8d
 * 00000001C0019D7D: shr     rdi, 10h
 * 00000001C0019D81: movzx   esi, dl
 * 00000001C0019D84: lea     ebx, [r14-1]
 * 00000001C0019D88: movzx   ebp, r9w
 * 00000001C0019D8C: mov     r10d, ebx
 * 00000001C0019D8F: and     ebx, 1Fh
 * 00000001C0019D92: shr     r10, 5
 * 00000001C0019D96: lea     rax, [rdi+rdi*4]
 * 00000001C0019D9A: and     r10d, 7FFh
 * 00000001C0019DA1: mov     edx, ebx
 * 00000001C0019DA3: mov     ebx, 4
 * 00000001C0019DA8: lea     r11, [r10+rax*4]
 * 00000001C0019DAC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0019DB3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0019DB8: bt      eax, edx
 * 00000001C0019DBB: jnb     short loc_1C0019E03
 * 00000001C0019DBD: lea     rcx, [rdi+rdi*4]
 * 00000001C0019DC1: add     rcx, rcx
 * 00000001C0019DC4: cmp     [r10+rcx*8+29h], sil
 * 00000001C0019DC9: jb      short loc_1C0019E03
 * 00000001C0019DCB: and     [rsp+58h+var_28], 0
 * 00000001C0019DD1: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0019DD9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019DE0: mov     r9d, ebp
 * 00000001C0019DE3: mov     r8, [rsp+58h+arg_20]
 * 00000001C0019DEB: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0019DF0: mov     [rsp+58h+var_30], rbx
 * 00000001C0019DF5: mov     [rsp+58h+var_38], rdx
 * 00000001C0019DFA: lea     edx, [rbx+27h]
 * 00000001C0019DFD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019E03: and     [rsp+58h+var_20], 0
 * 00000001C0019E09: lea     rax, [rsp+58h+arg_28]
 * 00000001C0019E11: mov     r9, [rsp+58h+arg_20]
 * 00000001C0019E19: mov     r8d, r14d
 * 00000001C0019E1C: mov     [rsp+58h+var_28], rbx
 * 00000001C0019E21: mov     edx, esi
 * 00000001C0019E23: mov     [rsp+58h+var_30], rax
 * 00000001C0019E28: mov     rcx, r15
 * 00000001C0019E2B: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0019E30: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019E37: nop     dword ptr [rax+rax+00h]
 * 00000001C0019E3C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019E41: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0019E46: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0019E4B: add     rsp, 40h
 * 00000001C0019E4F: pop     r15
 * 00000001C0019E51: pop     r14
 * 00000001C0019E53: pop     rdi
 * 00000001C0019E54: retn
 */
