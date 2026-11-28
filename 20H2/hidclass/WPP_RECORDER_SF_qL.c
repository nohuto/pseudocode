/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C000F5C4
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F300 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001ECB0 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001F340 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoGetDeviceProperty @ 0x1C0031890 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031A70 (HidpFdoGetDevicePropertyData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C000F5C4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F5C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F5C4: mov     [rsp+arg_0], rbx
 * 00000001C000F5C9: mov     [rsp+arg_8], rbp
 * 00000001C000F5CE: mov     [rsp+arg_10], rsi
 * 00000001C000F5D3: push    rdi
 * 00000001C000F5D4: push    r14
 * 00000001C000F5D6: push    r15
 * 00000001C000F5D8: sub     rsp, 50h
 * 00000001C000F5DC: mov     r14d, r8d
 * 00000001C000F5DF: mov     r15, rcx
 * 00000001C000F5E2: mov     edi, r8d
 * 00000001C000F5E5: shr     rdi, 10h
 * 00000001C000F5E9: movzx   esi, dl
 * 00000001C000F5EC: lea     ebx, [r14-1]
 * 00000001C000F5F0: movzx   ebp, r9w
 * 00000001C000F5F4: mov     r10d, ebx
 * 00000001C000F5F7: and     ebx, 1Fh
 * 00000001C000F5FA: shr     r10, 5
 * 00000001C000F5FE: lea     rax, [rdi+rdi*4]
 * 00000001C000F602: and     r10d, 7FFh
 * 00000001C000F609: mov     edx, ebx
 * 00000001C000F60B: mov     ebx, 4
 * 00000001C000F610: lea     r11, [r10+rax*4]
 * 00000001C000F614: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F61B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F620: bt      eax, edx
 * 00000001C000F623: jb      loc_1C001602E
 * 00000001C000F629: and     [rsp+68h+var_20], 0
 * 00000001C000F62F: lea     rax, [rsp+68h+arg_30]
 * 00000001C000F637: mov     r9, [rsp+68h+arg_20]
 * 00000001C000F63F: mov     r8d, r14d
 * 00000001C000F642: mov     [rsp+68h+var_28], rbx
 * 00000001C000F647: mov     edx, esi
 * 00000001C000F649: mov     [rsp+68h+var_30], rax
 * 00000001C000F64E: mov     rcx, r15
 * 00000001C000F651: lea     rax, [rsp+68h+arg_28]
 * 00000001C000F659: mov     [rsp+68h+var_38], 8
 * 00000001C000F662: mov     [rsp+68h+var_40], rax
 * 00000001C000F667: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000F66C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F673: nop     dword ptr [rax+rax+00h]
 * 00000001C000F678: lea     r11, [rsp+68h+var_18]
 * 00000001C000F67D: mov     rbx, [r11+20h]
 * 00000001C000F681: mov     rbp, [r11+28h]
 * 00000001C000F685: mov     rsi, [r11+30h]
 * 00000001C000F689: mov     rsp, r11
 * 00000001C000F68C: pop     r15
 * 00000001C000F68E: pop     r14
 * 00000001C000F690: pop     rdi
 * 00000001C000F691: retn
 * 00000001C001602E: lea     rcx, [rdi+rdi*4]
 * 00000001C0016032: add     rcx, rcx
 * 00000001C0016035: cmp     [r10+rcx*8+29h], sil
 * 00000001C001603A: jb      loc_1C000F629
 * 00000001C0016040: and     [rsp+68h+var_28], 0
 * 00000001C0016046: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001604E: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0016055: mov     r9d, ebp
 * 00000001C0016058: mov     r8, [rsp+68h+arg_20]
 * 00000001C0016060: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016065: mov     [rsp+68h+var_30], rbx
 * 00000001C001606A: mov     [rsp+68h+var_38], rdx
 * 00000001C001606F: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0016077: mov     [rsp+68h+var_40], 8
 * 00000001C0016080: mov     [rsp+68h+var_48], rdx
 * 00000001C0016085: mov     edx, 2Bh ; '+'
 * 00000001C001608A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016090: nop
 * 00000001C0016091: jmp     loc_1C000F629
 */
