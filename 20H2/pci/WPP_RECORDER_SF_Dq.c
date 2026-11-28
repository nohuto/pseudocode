/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C000299C
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0002440 (PciDevice_WaitWake.c)
 *     PciEnablePme @ 0x1C0002860 (PciEnablePme.c)
 *     PciDevice_SetPower @ 0x1C00038B0 (PciDevice_SetPower.c)
 *     PciDisablePme @ 0x1C001C32C (PciDisablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001C4E8 (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C000299C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000299C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000299C: mov     [rsp+arg_0], rbx
 * 00000001C00029A1: mov     [rsp+arg_8], rsi
 * 00000001C00029A6: push    rdi
 * 00000001C00029A7: sub     rsp, 50h
 * 00000001C00029AB: mov     rsi, rcx
 * 00000001C00029AE: movzx   edi, r9w
 * 00000001C00029B2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00029B9: movzx   ebx, dl
 * 00000001C00029BC: mov     eax, [rcx+2Ch]
 * 00000001C00029BF: test    al, 20h
 * 00000001C00029C1: jnz     loc_1C001331E
 * 00000001C00029C7: and     [rsp+58h+var_10], 0
 * 00000001C00029CD: lea     rax, [rsp+58h+arg_30]
 * 00000001C00029D5: mov     [rsp+58h+var_18], 8
 * 00000001C00029DE: lea     r9, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C00029E5: mov     [rsp+58h+var_20], rax
 * 00000001C00029EA: mov     r8d, 6
 * 00000001C00029F0: lea     rax, [rsp+58h+arg_28]
 * 00000001C00029F8: mov     [rsp+58h+var_28], 4
 * 00000001C0002A01: mov     [rsp+58h+var_30], rax
 * 00000001C0002A06: mov     edx, ebx
 * 00000001C0002A08: mov     rcx, rsi
 * 00000001C0002A0B: mov     word ptr [rsp+58h+var_38], di
 * 00000001C0002A10: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002A17: nop     dword ptr [rax+rax+00h]
 * 00000001C0002A1C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002A21: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0002A26: add     rsp, 50h
 * 00000001C0002A2A: pop     rdi
 * 00000001C0002A2B: retn
 * 00000001C001331E: cmp     [rcx+29h], bl
 * 00000001C0013321: jb      loc_1C00029C7
 * 00000001C0013327: and     [rsp+58h+var_18], 0
 * 00000001C001332D: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0013335: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001333C: lea     r8, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C0013343: mov     rcx, [rcx+18h]
 * 00000001C0013347: mov     r9d, edi
 * 00000001C001334A: mov     [rsp+58h+var_20], 8
 * 00000001C0013353: mov     [rsp+58h+var_28], rdx
 * 00000001C0013358: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0013360: mov     [rsp+58h+var_30], 4
 * 00000001C0013369: mov     [rsp+58h+var_38], rdx
 * 00000001C001336E: mov     edx, 2Bh ; '+'
 * 00000001C0013373: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013379: nop
 * 00000001C001337A: jmp     loc_1C00029C7
 */
