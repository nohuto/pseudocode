/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C00164AC
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C0002F10 (PciBusGetNextSlotNumber.c)
 *     PciBusDevicePowerNotRequired @ 0x1C00145A0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0014620 (PciBusDevicePowerRequired.c)
 *     PciBus_SendD0Unlocked @ 0x1C0015C2C (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C0015CF8 (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C0015E74 (PciBus_SendWWPassive.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0050318 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C0059030 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0061CB0 (PciVirtualizationConfigureAcs.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621CC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C00164AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00164AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00164AC: mov     [rsp+arg_0], rbx
 * 00000001C00164B1: mov     [rsp+arg_8], rbp
 * 00000001C00164B6: mov     [rsp+arg_10], rsi
 * 00000001C00164BB: push    rdi
 * 00000001C00164BC: push    r14
 * 00000001C00164BE: push    r15
 * 00000001C00164C0: sub     rsp, 40h
 * 00000001C00164C4: mov     r14d, r8d
 * 00000001C00164C7: mov     sil, dl
 * 00000001C00164CA: mov     edi, r8d
 * 00000001C00164CD: movzx   ebp, r9w
 * 00000001C00164D1: shr     rdi, 10h
 * 00000001C00164D5: mov     r15, rcx
 * 00000001C00164D8: lea     ebx, [r14-1]
 * 00000001C00164DC: mov     r10d, ebx
 * 00000001C00164DF: and     ebx, 1Fh
 * 00000001C00164E2: shr     r10, 5
 * 00000001C00164E6: lea     rax, [rdi+rdi*4]
 * 00000001C00164EA: and     r10d, 7FFh
 * 00000001C00164F1: mov     edx, ebx
 * 00000001C00164F3: mov     ebx, 4
 * 00000001C00164F8: lea     r11, [r10+rax*4]
 * 00000001C00164FC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0016503: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0016508: bt      eax, edx
 * 00000001C001650B: jnb     short loc_1C0016554
 * 00000001C001650D: lea     rcx, [rdi+rdi*4]
 * 00000001C0016511: add     rcx, rcx
 * 00000001C0016514: cmp     [r10+rcx*8+29h], sil
 * 00000001C0016519: jb      short loc_1C0016554
 * 00000001C001651B: and     [rsp+58h+var_28], 0
 * 00000001C0016521: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0016529: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016530: mov     r8, [rsp+58h+arg_20]
 * 00000001C0016538: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001653D: mov     [rsp+58h+var_30], rbx
 * 00000001C0016542: mov     [rsp+58h+var_38], rdx
 * 00000001C0016547: lea     edx, [rbx+27h]
 * 00000001C001654A: movzx   r9d, r9w
 * 00000001C001654E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016554: and     [rsp+58h+var_20], 0
 * 00000001C001655A: lea     rax, [rsp+58h+arg_28]
 * 00000001C0016562: mov     r9, [rsp+58h+arg_20]
 * 00000001C001656A: mov     r8d, r14d
 * 00000001C001656D: mov     [rsp+58h+var_28], rbx
 * 00000001C0016572: mov     rcx, r15
 * 00000001C0016575: mov     [rsp+58h+var_30], rax
 * 00000001C001657A: movzx   edx, sil
 * 00000001C001657E: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0016583: call    cs:__imp_WppAutoLogTrace
 * 00000001C001658A: nop     dword ptr [rax+rax+00h]
 * 00000001C001658F: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0016594: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0016599: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001659E: add     rsp, 40h
 * 00000001C00165A2: pop     r15
 * 00000001C00165A4: pop     r14
 * 00000001C00165A6: pop     rdi
 * 00000001C00165A7: retn
 */
