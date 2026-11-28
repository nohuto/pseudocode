/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C0008F9C
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpProcessInterruptReport @ 0x1C0009C78 (HidpProcessInterruptReport.c)
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     PolledReadCancelRoutine @ 0x1C0010B30 (PolledReadCancelRoutine.c)
 *     HidpFdoCompleteSIrp @ 0x1C0012AC0 (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0015B40 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0018440 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0018600 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001883C (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C0008F9C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008F9C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008F9C: mov     [rsp+arg_0], rbx
 * 00000001C0008FA1: mov     [rsp+arg_8], rbp
 * 00000001C0008FA6: mov     [rsp+arg_10], rsi
 * 00000001C0008FAB: push    rdi
 * 00000001C0008FAC: push    r14
 * 00000001C0008FAE: push    r15
 * 00000001C0008FB0: sub     rsp, 60h
 * 00000001C0008FB4: mov     r14d, r8d
 * 00000001C0008FB7: mov     sil, dl
 * 00000001C0008FBA: mov     edi, r8d
 * 00000001C0008FBD: movzx   ebp, r9w
 * 00000001C0008FC1: shr     rdi, 10h
 * 00000001C0008FC5: mov     r15, rcx
 * 00000001C0008FC8: lea     ebx, [r14-1]
 * 00000001C0008FCC: mov     r10d, ebx
 * 00000001C0008FCF: and     ebx, 1Fh
 * 00000001C0008FD2: shr     r10, 5
 * 00000001C0008FD6: lea     rax, [rdi+rdi*4]
 * 00000001C0008FDA: and     r10d, 7FFh
 * 00000001C0008FE1: mov     edx, ebx
 * 00000001C0008FE3: mov     ebx, 8
 * 00000001C0008FE8: lea     r11, [r10+rax*4]
 * 00000001C0008FEC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0008FF3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0008FF8: bt      eax, edx
 * 00000001C0008FFB: jnb     short loc_1C000906C
 * 00000001C0008FFD: lea     rcx, [rdi+rdi*4]
 * 00000001C0009001: add     rcx, rcx
 * 00000001C0009004: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009009: jb      short loc_1C000906C
 * 00000001C000900B: and     [rsp+78h+var_28], 0
 * 00000001C0009011: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0009019: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0009020: mov     r8, [rsp+78h+arg_20]
 * 00000001C0009028: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000902D: mov     [rsp+78h+var_30], 4
 * 00000001C0009036: mov     [rsp+78h+var_38], rdx
 * 00000001C000903B: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0009043: mov     [rsp+78h+var_40], rbx
 * 00000001C0009048: mov     [rsp+78h+var_48], rdx
 * 00000001C000904D: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0009055: mov     [rsp+78h+var_50], rbx
 * 00000001C000905A: mov     [rsp+78h+var_58], rdx
 * 00000001C000905F: lea     edx, [rbx+23h]
 * 00000001C0009062: movzx   r9d, r9w
 * 00000001C0009066: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000906C: and     [rsp+78h+var_20], 0
 * 00000001C0009072: lea     rax, [rsp+78h+arg_38]
 * 00000001C000907A: mov     r9, [rsp+78h+arg_20]
 * 00000001C0009082: mov     r8d, r14d
 * 00000001C0009085: mov     [rsp+78h+var_28], 4
 * 00000001C000908E: mov     rcx, r15
 * 00000001C0009091: mov     [rsp+78h+var_30], rax
 * 00000001C0009096: lea     rax, [rsp+78h+arg_30]
 * 00000001C000909E: mov     [rsp+78h+var_38], rbx
 * 00000001C00090A3: mov     [rsp+78h+var_40], rax
 * 00000001C00090A8: lea     rax, [rsp+78h+arg_28]
 * 00000001C00090B0: mov     [rsp+78h+var_48], rbx
 * 00000001C00090B5: mov     [rsp+78h+var_50], rax
 * 00000001C00090BA: movzx   edx, sil
 * 00000001C00090BE: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00090C3: call    cs:__imp_WppAutoLogTrace
 * 00000001C00090C9: lea     r11, [rsp+78h+var_18]
 * 00000001C00090CE: mov     rbx, [r11+20h]
 * 00000001C00090D2: mov     rbp, [r11+28h]
 * 00000001C00090D6: mov     rsi, [r11+30h]
 * 00000001C00090DA: mov     rsp, r11
 * 00000001C00090DD: pop     r15
 * 00000001C00090DF: pop     r14
 * 00000001C00090E1: pop     rdi
 * 00000001C00090E2: retn
 */
