/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C0002E3C
 * Callers:
 *     PciDevice_WaitWake @ 0x1C00028E0 (PciDevice_WaitWake.c)
 *     PciEnablePme @ 0x1C0002D00 (PciEnablePme.c)
 *     PciDevice_SetPower @ 0x1C0003D50 (PciDevice_SetPower.c)
 *     PciDisablePme @ 0x1C001B19C (PciDisablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B358 (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C0002E3C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002E3C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002E3C: mov     [rsp+arg_0], rbx
 * 00000001C0002E41: mov     [rsp+arg_8], rsi
 * 00000001C0002E46: push    rdi
 * 00000001C0002E47: sub     rsp, 50h
 * 00000001C0002E4B: mov     rsi, rcx
 * 00000001C0002E4E: movzx   edi, r9w
 * 00000001C0002E52: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002E59: movzx   ebx, dl
 * 00000001C0002E5C: mov     eax, [rcx+2Ch]
 * 00000001C0002E5F: test    al, 20h
 * 00000001C0002E61: jnz     loc_1C0012080
 * 00000001C0002E67: and     [rsp+58h+var_10], 0
 * 00000001C0002E6D: lea     rax, [rsp+58h+arg_30]
 * 00000001C0002E75: mov     [rsp+58h+var_18], 8
 * 00000001C0002E7E: lea     r9, WPP_5ccef53c1c293ab0c18ecf156f9d20a7_Traceguids
 * 00000001C0002E85: mov     [rsp+58h+var_20], rax
 * 00000001C0002E8A: mov     r8d, 6
 * 00000001C0002E90: lea     rax, [rsp+58h+arg_28]
 * 00000001C0002E98: mov     [rsp+58h+var_28], 4
 * 00000001C0002EA1: mov     [rsp+58h+var_30], rax
 * 00000001C0002EA6: mov     edx, ebx
 * 00000001C0002EA8: mov     rcx, rsi
 * 00000001C0002EAB: mov     word ptr [rsp+58h+var_38], di
 * 00000001C0002EB0: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002EB7: nop     dword ptr [rax+rax+00h]
 * 00000001C0002EBC: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002EC1: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0002EC6: add     rsp, 50h
 * 00000001C0002ECA: pop     rdi
 * 00000001C0002ECB: retn
 * 00000001C0012080: cmp     [rcx+29h], bl
 * 00000001C0012083: jb      loc_1C0002E67
 * 00000001C0012089: and     [rsp+58h+var_18], 0
 * 00000001C001208F: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0012097: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001209E: lea     r8, WPP_5ccef53c1c293ab0c18ecf156f9d20a7_Traceguids
 * 00000001C00120A5: mov     rcx, [rcx+18h]
 * 00000001C00120A9: mov     r9d, edi
 * 00000001C00120AC: mov     [rsp+58h+var_20], 8
 * 00000001C00120B5: mov     [rsp+58h+var_28], rdx
 * 00000001C00120BA: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00120C2: mov     [rsp+58h+var_30], 4
 * 00000001C00120CB: mov     [rsp+58h+var_38], rdx
 * 00000001C00120D0: mov     edx, 2Bh ; '+'
 * 00000001C00120D5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00120DB: nop
 * 00000001C00120DC: jmp     loc_1C0002E67
 */
