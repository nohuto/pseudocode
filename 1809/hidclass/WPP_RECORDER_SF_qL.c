/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C000A388
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0002A80 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpConnectedStandbyCallback @ 0x1C000A140 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001A024 (HidpFdoSendWaitWakeIrp.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C000A388
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A388
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A388: mov     [rsp+arg_0], rbx
 * 00000001C000A38D: mov     [rsp+arg_8], rbp
 * 00000001C000A392: mov     [rsp+arg_10], rsi
 * 00000001C000A397: push    rdi
 * 00000001C000A398: push    r14
 * 00000001C000A39A: push    r15
 * 00000001C000A39C: sub     rsp, 50h
 * 00000001C000A3A0: mov     r14d, r8d
 * 00000001C000A3A3: mov     sil, dl
 * 00000001C000A3A6: mov     edi, r8d
 * 00000001C000A3A9: movzx   ebp, r9w
 * 00000001C000A3AD: shr     rdi, 10h
 * 00000001C000A3B1: mov     r15, rcx
 * 00000001C000A3B4: lea     ebx, [r14-1]
 * 00000001C000A3B8: mov     r10d, ebx
 * 00000001C000A3BB: and     ebx, 1Fh
 * 00000001C000A3BE: shr     r10, 5
 * 00000001C000A3C2: lea     rax, [rdi+rdi*4]
 * 00000001C000A3C6: and     r10d, 7FFh
 * 00000001C000A3CD: mov     edx, ebx
 * 00000001C000A3CF: mov     ebx, 4
 * 00000001C000A3D4: lea     r11, [r10+rax*4]
 * 00000001C000A3D8: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000A3DF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000A3E4: bt      eax, edx
 * 00000001C000A3E7: jb      loc_1C00112CE
 * 00000001C000A3ED: and     [rsp+68h+var_20], 0
 * 00000001C000A3F3: lea     rax, [rsp+68h+arg_30]
 * 00000001C000A3FB: mov     r9, [rsp+68h+arg_20]
 * 00000001C000A403: mov     r8d, r14d
 * 00000001C000A406: mov     [rsp+68h+var_28], rbx
 * 00000001C000A40B: mov     rcx, r15
 * 00000001C000A40E: mov     [rsp+68h+var_30], rax
 * 00000001C000A413: lea     rax, [rsp+68h+arg_28]
 * 00000001C000A41B: mov     [rsp+68h+var_38], 8
 * 00000001C000A424: mov     [rsp+68h+var_40], rax
 * 00000001C000A429: movzx   edx, sil
 * 00000001C000A42D: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000A432: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A439: nop     dword ptr [rax+rax+00h]
 * 00000001C000A43E: lea     r11, [rsp+68h+var_18]
 * 00000001C000A443: mov     rbx, [r11+20h]
 * 00000001C000A447: mov     rbp, [r11+28h]
 * 00000001C000A44B: mov     rsi, [r11+30h]
 * 00000001C000A44F: mov     rsp, r11
 * 00000001C000A452: pop     r15
 * 00000001C000A454: pop     r14
 * 00000001C000A456: pop     rdi
 * 00000001C000A457: retn
 * 00000001C00112CE: lea     rcx, [rdi+rdi*4]
 * 00000001C00112D2: add     rcx, rcx
 * 00000001C00112D5: cmp     [r10+rcx*8+29h], sil
 * 00000001C00112DA: jb      loc_1C000A3ED
 * 00000001C00112E0: and     [rsp+68h+var_28], 0
 * 00000001C00112E6: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00112EE: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C00112F5: mov     r8, [rsp+68h+arg_20]
 * 00000001C00112FD: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011302: mov     [rsp+68h+var_30], rbx
 * 00000001C0011307: mov     [rsp+68h+var_38], rdx
 * 00000001C001130C: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0011314: mov     [rsp+68h+var_40], 8
 * 00000001C001131D: mov     [rsp+68h+var_48], rdx
 * 00000001C0011322: mov     edx, 2Bh ; '+'
 * 00000001C0011327: movzx   r9d, bp
 * 00000001C001132B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011331: nop
 * 00000001C0011332: jmp     loc_1C000A3ED
 */
