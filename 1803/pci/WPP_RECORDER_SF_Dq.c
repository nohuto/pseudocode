/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C0001E80
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0001B80 (PciDevice_WaitWake.c)
 *     PciEnablePme @ 0x1C0001DFC (PciEnablePme.c)
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 *     PciDisablePme @ 0x1C001659C (PciDisablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001671C (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C0001E80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001E80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001E80: mov     [rsp+arg_0], rbx
 * 00000001C0001E85: mov     [rsp+arg_8], rsi
 * 00000001C0001E8A: push    rdi
 * 00000001C0001E8B: sub     rsp, 50h
 * 00000001C0001E8F: mov     rsi, rcx
 * 00000001C0001E92: movzx   edi, r9w
 * 00000001C0001E96: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0001E9D: mov     bl, dl
 * 00000001C0001E9F: mov     eax, [rcx+2Ch]
 * 00000001C0001EA2: test    al, 20h
 * 00000001C0001EA4: jnz     loc_1C000CDFC
 * 00000001C0001EAA: and     [rsp+58h+var_10], 0
 * 00000001C0001EB0: lea     rax, [rsp+58h+arg_30]
 * 00000001C0001EB8: mov     [rsp+58h+var_18], 8
 * 00000001C0001EC1: lea     r9, WPP_e14dae9ced483182384b9d49281fe698_Traceguids
 * 00000001C0001EC8: mov     [rsp+58h+var_20], rax
 * 00000001C0001ECD: mov     r8d, 6
 * 00000001C0001ED3: lea     rax, [rsp+58h+arg_28]
 * 00000001C0001EDB: mov     [rsp+58h+var_28], 4
 * 00000001C0001EE4: mov     [rsp+58h+var_30], rax
 * 00000001C0001EE9: mov     rcx, rsi
 * 00000001C0001EEC: movzx   edx, bl
 * 00000001C0001EEF: mov     word ptr [rsp+58h+var_38], di
 * 00000001C0001EF4: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001EFA: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0001EFF: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0001F04: add     rsp, 50h
 * 00000001C0001F08: pop     rdi
 * 00000001C0001F09: retn
 * 00000001C000CDFC: cmp     [rcx+29h], bl
 * 00000001C000CDFF: jb      loc_1C0001EAA
 * 00000001C000CE05: and     [rsp+58h+var_18], 0
 * 00000001C000CE0B: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000CE13: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000CE1A: lea     r8, WPP_e14dae9ced483182384b9d49281fe698_Traceguids
 * 00000001C000CE21: mov     rcx, [rcx+18h]
 * 00000001C000CE25: mov     [rsp+58h+var_20], 8
 * 00000001C000CE2E: mov     [rsp+58h+var_28], rdx
 * 00000001C000CE33: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000CE3B: mov     [rsp+58h+var_30], 4
 * 00000001C000CE44: mov     [rsp+58h+var_38], rdx
 * 00000001C000CE49: mov     edx, 2Bh ; '+'
 * 00000001C000CE4E: movzx   r9d, di
 * 00000001C000CE52: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CE58: nop
 * 00000001C000CE59: jmp     loc_1C0001EAA
 */
