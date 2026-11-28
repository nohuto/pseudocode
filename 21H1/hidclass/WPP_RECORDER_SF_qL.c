/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C000F174
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C70 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidpConnectedStandbyCallback @ 0x1C000EEB0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001C620 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001CCB0 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoGetDeviceProperty @ 0x1C002D360 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C002D540 (HidpFdoGetDevicePropertyData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C000F174
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F174
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F174: mov     [rsp+arg_0], rbx
 * 00000001C000F179: mov     [rsp+arg_8], rbp
 * 00000001C000F17E: mov     [rsp+arg_10], rsi
 * 00000001C000F183: push    rdi
 * 00000001C000F184: push    r14
 * 00000001C000F186: push    r15
 * 00000001C000F188: sub     rsp, 50h
 * 00000001C000F18C: mov     r14d, r8d
 * 00000001C000F18F: mov     r15, rcx
 * 00000001C000F192: mov     edi, r8d
 * 00000001C000F195: shr     rdi, 10h
 * 00000001C000F199: movzx   esi, dl
 * 00000001C000F19C: lea     ebx, [r14-1]
 * 00000001C000F1A0: movzx   ebp, r9w
 * 00000001C000F1A4: mov     r10d, ebx
 * 00000001C000F1A7: and     ebx, 1Fh
 * 00000001C000F1AA: shr     r10, 5
 * 00000001C000F1AE: lea     rax, [rdi+rdi*4]
 * 00000001C000F1B2: and     r10d, 7FFh
 * 00000001C000F1B9: mov     edx, ebx
 * 00000001C000F1BB: mov     ebx, 4
 * 00000001C000F1C0: lea     r11, [r10+rax*4]
 * 00000001C000F1C4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F1CB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F1D0: bt      eax, edx
 * 00000001C000F1D3: jb      loc_1C0013DB0
 * 00000001C000F1D9: and     [rsp+68h+var_20], 0
 * 00000001C000F1DF: lea     rax, [rsp+68h+arg_30]
 * 00000001C000F1E7: mov     r9, [rsp+68h+arg_20]
 * 00000001C000F1EF: mov     r8d, r14d
 * 00000001C000F1F2: mov     [rsp+68h+var_28], rbx
 * 00000001C000F1F7: mov     edx, esi
 * 00000001C000F1F9: mov     [rsp+68h+var_30], rax
 * 00000001C000F1FE: mov     rcx, r15
 * 00000001C000F201: lea     rax, [rsp+68h+arg_28]
 * 00000001C000F209: mov     [rsp+68h+var_38], 8
 * 00000001C000F212: mov     [rsp+68h+var_40], rax
 * 00000001C000F217: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000F21C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F223: nop     dword ptr [rax+rax+00h]
 * 00000001C000F228: lea     r11, [rsp+68h+var_18]
 * 00000001C000F22D: mov     rbx, [r11+20h]
 * 00000001C000F231: mov     rbp, [r11+28h]
 * 00000001C000F235: mov     rsi, [r11+30h]
 * 00000001C000F239: mov     rsp, r11
 * 00000001C000F23C: pop     r15
 * 00000001C000F23E: pop     r14
 * 00000001C000F240: pop     rdi
 * 00000001C000F241: retn
 * 00000001C0013DB0: lea     rcx, [rdi+rdi*4]
 * 00000001C0013DB4: add     rcx, rcx
 * 00000001C0013DB7: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013DBC: jb      loc_1C000F1D9
 * 00000001C0013DC2: and     [rsp+68h+var_28], 0
 * 00000001C0013DC8: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0013DD0: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013DD7: mov     r9d, ebp
 * 00000001C0013DDA: mov     r8, [rsp+68h+arg_20]
 * 00000001C0013DE2: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013DE7: mov     [rsp+68h+var_30], rbx
 * 00000001C0013DEC: mov     [rsp+68h+var_38], rdx
 * 00000001C0013DF1: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0013DF9: mov     [rsp+68h+var_40], 8
 * 00000001C0013E02: mov     [rsp+68h+var_48], rdx
 * 00000001C0013E07: mov     edx, 2Bh ; '+'
 * 00000001C0013E0C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013E12: nop
 * 00000001C0013E13: jmp     loc_1C000F1D9
 */
