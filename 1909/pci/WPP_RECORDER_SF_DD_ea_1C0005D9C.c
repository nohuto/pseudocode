/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1C0005D9C
 * Callers:
 *     PciReconnectDevice @ 0x1C0001738 (PciReconnectDevice.c)
 *     ExpressPortObffEnable @ 0x1C00022D0 (ExpressPortObffEnable.c)
 *     ExpressPortObffDisable @ 0x1C000251C (ExpressPortObffDisable.c)
 *     PciProbeForRequirements @ 0x1C0002620 (PciProbeForRequirements.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0002BB0 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciStallForPowerChange @ 0x1C0009830 (PciStallForPowerChange.c)
 *     PciResetBridge @ 0x1C0017078 (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00177A8 (PciSetHardwarePowerStateLogError.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003B988 (PciFixupBridgeBusNumbers.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416D0 (PciBus_QueryDeviceRelations.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043220 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043480 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0043CE0 (PciDevice_DeviceEnumerated.c)
 *     ExpressInitializeLtrValue @ 0x1C00500A0 (ExpressInitializeLtrValue.c)
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621BC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C00623F0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C00625D4 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DD @ 0x1C0005D9C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005D9C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005D9C: mov     [rsp+arg_0], rbx
 * 00000001C0005DA1: mov     [rsp+arg_8], rbp
 * 00000001C0005DA6: mov     [rsp+arg_10], rsi
 * 00000001C0005DAB: push    rdi
 * 00000001C0005DAC: push    r14
 * 00000001C0005DAE: push    r15
 * 00000001C0005DB0: sub     rsp, 50h
 * 00000001C0005DB4: mov     r14d, r8d
 * 00000001C0005DB7: mov     sil, dl
 * 00000001C0005DBA: mov     edi, r8d
 * 00000001C0005DBD: movzx   ebp, r9w
 * 00000001C0005DC1: shr     rdi, 10h
 * 00000001C0005DC5: mov     r15, rcx
 * 00000001C0005DC8: lea     ebx, [r14-1]
 * 00000001C0005DCC: mov     r10d, ebx
 * 00000001C0005DCF: and     ebx, 1Fh
 * 00000001C0005DD2: shr     r10, 5
 * 00000001C0005DD6: lea     rax, [rdi+rdi*4]
 * 00000001C0005DDA: and     r10d, 7FFh
 * 00000001C0005DE1: mov     edx, ebx
 * 00000001C0005DE3: mov     ebx, 4
 * 00000001C0005DE8: lea     r11, [r10+rax*4]
 * 00000001C0005DEC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0005DF3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0005DF8: bt      eax, edx
 * 00000001C0005DFB: jb      loc_1C0010046
 * 00000001C0005E01: and     [rsp+68h+var_20], 0
 * 00000001C0005E07: lea     rax, [rsp+68h+arg_30]
 * 00000001C0005E0F: mov     r9, [rsp+68h+arg_20]
 * 00000001C0005E17: mov     r8d, r14d
 * 00000001C0005E1A: mov     [rsp+68h+var_28], rbx
 * 00000001C0005E1F: mov     rcx, r15
 * 00000001C0005E22: mov     [rsp+68h+var_30], rax
 * 00000001C0005E27: lea     rax, [rsp+68h+arg_28]
 * 00000001C0005E2F: mov     [rsp+68h+var_38], rbx
 * 00000001C0005E34: mov     [rsp+68h+var_40], rax
 * 00000001C0005E39: movzx   edx, sil
 * 00000001C0005E3D: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0005E42: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005E49: nop     dword ptr [rax+rax+00h]
 * 00000001C0005E4E: lea     r11, [rsp+68h+var_18]
 * 00000001C0005E53: mov     rbx, [r11+20h]
 * 00000001C0005E57: mov     rbp, [r11+28h]
 * 00000001C0005E5B: mov     rsi, [r11+30h]
 * 00000001C0005E5F: mov     rsp, r11
 * 00000001C0005E62: pop     r15
 * 00000001C0005E64: pop     r14
 * 00000001C0005E66: pop     rdi
 * 00000001C0005E67: retn
 * 00000001C0010046: lea     rcx, [rdi+rdi*4]
 * 00000001C001004A: add     rcx, rcx
 * 00000001C001004D: cmp     [r10+rcx*8+29h], sil
 * 00000001C0010052: jb      loc_1C0005E01
 * 00000001C0010058: and     [rsp+68h+var_28], 0
 * 00000001C001005E: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0010066: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001006D: mov     r8, [rsp+68h+arg_20]
 * 00000001C0010075: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001007A: mov     [rsp+68h+var_30], rbx
 * 00000001C001007F: mov     [rsp+68h+var_38], rdx
 * 00000001C0010084: lea     rdx, [rsp+68h+arg_28]
 * 00000001C001008C: mov     [rsp+68h+var_40], rbx
 * 00000001C0010091: mov     [rsp+68h+var_48], rdx
 * 00000001C0010096: mov     edx, 2Bh ; '+'
 * 00000001C001009B: movzx   r9d, bp
 * 00000001C001009F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00100A5: nop
 * 00000001C00100A6: jmp     loc_1C0005E01
 */
