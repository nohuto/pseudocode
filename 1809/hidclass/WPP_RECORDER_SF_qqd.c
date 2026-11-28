/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C0008600
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C0002608 (HidpProcessInterruptReport.c)
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C00075E0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0009F30 (HidpFdoSendIdleIrpWorker.c)
 *     PolledReadCancelRoutine @ 0x1C0018980 (PolledReadCancelRoutine.c)
 *     HidpFdoCompleteSIrp @ 0x1C0019E40 (HidpFdoCompleteSIrp.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001C350 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C001C510 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001C774 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001CC68 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001CE2C (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001CFFC (HidpFdoDrainDevicePresenceNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C0008600
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008600
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008600: mov     [rsp+arg_0], rbx
 * 00000001C0008605: mov     [rsp+arg_8], rbp
 * 00000001C000860A: mov     [rsp+arg_10], rsi
 * 00000001C000860F: mov     [rsp+arg_18], rdi
 * 00000001C0008614: push    r15
 * 00000001C0008616: sub     rsp, 60h
 * 00000001C000861A: mov     ebx, r8d
 * 00000001C000861D: mov     r15, rcx
 * 00000001C0008620: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008627: movzx   ebp, r9w
 * 00000001C000862B: mov     edi, r8d
 * 00000001C000862E: movzx   esi, dl
 * 00000001C0008631: shr     rdi, 10h
 * 00000001C0008635: lea     r11d, [rbx-1]
 * 00000001C0008639: mov     r8d, r11d
 * 00000001C000863C: and     r11d, 1Fh
 * 00000001C0008640: shr     r8, 5
 * 00000001C0008644: and     r8d, 7FFh
 * 00000001C000864B: lea     rax, [rdi+rdi*4]
 * 00000001C000864F: lea     r10, [r8+rax*4]
 * 00000001C0008653: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0008658: bt      eax, r11d
 * 00000001C000865C: jb      loc_1C0011338
 * 00000001C0008662: mov     r9, [rsp+68h+arg_20]
 * 00000001C000866A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0008672: mov     [rsp+68h+var_10], 0
 * 00000001C000867B: mov     r8d, ebx
 * 00000001C000867E: mov     [rsp+68h+var_18], 4
 * 00000001C0008687: mov     rcx, r15
 * 00000001C000868A: mov     [rsp+68h+var_20], rax
 * 00000001C000868F: lea     rax, [rsp+68h+arg_30]
 * 00000001C0008697: mov     [rsp+68h+var_28], 8
 * 00000001C00086A0: mov     [rsp+68h+var_30], rax
 * 00000001C00086A5: lea     rax, [rsp+68h+arg_28]
 * 00000001C00086AD: mov     [rsp+68h+var_38], 8
 * 00000001C00086B6: mov     [rsp+68h+var_40], rax
 * 00000001C00086BB: movzx   edx, sil
 * 00000001C00086BF: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C00086C4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00086CB: nop     dword ptr [rax+rax+00h]
 * 00000001C00086D0: lea     r11, [rsp+68h+var_8]
 * 00000001C00086D5: mov     rbx, [r11+10h]
 * 00000001C00086D9: mov     rbp, [r11+18h]
 * 00000001C00086DD: mov     rsi, [r11+20h]
 * 00000001C00086E1: mov     rdi, [r11+28h]
 * 00000001C00086E5: mov     rsp, r11
 * 00000001C00086E8: pop     r15
 * 00000001C00086EA: retn
 * 00000001C0011338: lea     rax, [rdi+rdi*4]
 * 00000001C001133C: shl     rax, 4
 * 00000001C0011340: add     rcx, rax
 * 00000001C0011343: cmp     [rcx+29h], sil
 * 00000001C0011347: jb      loc_1C0008662
 * 00000001C001134D: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011354: lea     rdx, [rsp+68h+arg_38]
 * 00000001C001135C: mov     r8, [rsp+68h+arg_20]
 * 00000001C0011364: mov     rcx, [rcx+18h]
 * 00000001C0011368: mov     [rsp+68h+var_18], 0
 * 00000001C0011371: mov     [rsp+68h+var_20], 4
 * 00000001C001137A: mov     [rsp+68h+var_28], rdx
 * 00000001C001137F: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0011387: mov     [rsp+68h+var_30], 8
 * 00000001C0011390: mov     [rsp+68h+var_38], rdx
 * 00000001C0011395: lea     rdx, [rsp+68h+arg_28]
 * 00000001C001139D: mov     [rsp+68h+var_40], 8
 * 00000001C00113A6: mov     [rsp+68h+var_48], rdx
 * 00000001C00113AB: mov     edx, 2Bh ; '+'
 * 00000001C00113B0: movzx   r9d, bp
 * 00000001C00113B4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00113BA: nop
 * 00000001C00113BB: jmp     loc_1C0008662
 */
