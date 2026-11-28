/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C0005FE0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpCancelReadIrp @ 0x1C00052B0 (HidpCancelReadIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F7A0 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4 (HidpFdoEnqueuePdoDeviceResetNotification_Servicing.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C00174B8 (CompleteAllPendingReadsForPdo.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0021F50 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C0005FE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005FE0: mov     [rsp+arg_0], rbx
 * 00000001C0005FE5: mov     [rsp+arg_8], rbp
 * 00000001C0005FEA: mov     [rsp+arg_10], rsi
 * 00000001C0005FEF: mov     [rsp+arg_18], rdi
 * 00000001C0005FF4: push    r15
 * 00000001C0005FF6: sub     rsp, 80h
 * 00000001C0005FFD: mov     ebx, r8d
 * 00000001C0006000: mov     r15, rcx
 * 00000001C0006003: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000600A: mov     edi, r8d
 * 00000001C000600D: shr     rdi, 10h
 * 00000001C0006011: lea     r11d, [rbx-1]
 * 00000001C0006015: movzx   ebp, r9w
 * 00000001C0006019: mov     r8d, r11d
 * 00000001C000601C: movzx   esi, dl
 * 00000001C000601F: shr     r8, 5
 * 00000001C0006023: and     r11d, 1Fh
 * 00000001C0006027: and     r8d, 7FFh
 * 00000001C000602E: lea     rax, [rdi+rdi*4]
 * 00000001C0006032: lea     r10, [r8+rax*4]
 * 00000001C0006036: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000603B: bt      eax, r11d
 * 00000001C000603F: jb      loc_1C0014A3A
 * 00000001C0006045: mov     r9, [rsp+88h+arg_20]
 * 00000001C000604D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0006055: mov     [rsp+88h+var_10], 0
 * 00000001C000605E: mov     r8d, ebx
 * 00000001C0006061: mov     [rsp+88h+var_18], 4
 * 00000001C000606A: mov     edx, esi
 * 00000001C000606C: mov     [rsp+88h+var_20], rax
 * 00000001C0006071: mov     rcx, r15
 * 00000001C0006074: mov     [rsp+88h+var_28], 8
 * 00000001C000607D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0006085: mov     [rsp+88h+var_30], rax
 * 00000001C000608A: lea     rax, [rsp+88h+arg_38]
 * 00000001C0006092: mov     [rsp+88h+var_38], 8
 * 00000001C000609B: mov     [rsp+88h+var_40], rax
 * 00000001C00060A0: lea     rax, [rsp+88h+arg_30]
 * 00000001C00060A8: mov     [rsp+88h+var_48], 4
 * 00000001C00060B1: mov     [rsp+88h+var_50], rax
 * 00000001C00060B6: lea     rax, [rsp+88h+arg_28]
 * 00000001C00060BE: mov     [rsp+88h+var_58], 8
 * 00000001C00060C7: mov     [rsp+88h+var_60], rax
 * 00000001C00060CC: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00060D1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00060D8: nop     dword ptr [rax+rax+00h]
 * 00000001C00060DD: lea     r11, [rsp+88h+var_8]
 * 00000001C00060E5: mov     rbx, [r11+10h]
 * 00000001C00060E9: mov     rbp, [r11+18h]
 * 00000001C00060ED: mov     rsi, [r11+20h]
 * 00000001C00060F1: mov     rdi, [r11+28h]
 * 00000001C00060F5: mov     rsp, r11
 * 00000001C00060F8: pop     r15
 * 00000001C00060FA: retn
 * 00000001C0014A3A: lea     rax, [rdi+rdi*4]
 * 00000001C0014A3E: shl     rax, 4
 * 00000001C0014A42: add     rcx, rax
 * 00000001C0014A45: cmp     [rcx+29h], sil
 * 00000001C0014A49: jb      loc_1C0006045
 * 00000001C0014A4F: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0014A56: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0014A5E: mov     r8, [rsp+88h+arg_20]
 * 00000001C0014A66: mov     r9d, ebp
 * 00000001C0014A69: mov     rcx, [rcx+18h]
 * 00000001C0014A6D: mov     [rsp+88h+var_18], 0
 * 00000001C0014A76: mov     [rsp+88h+var_20], 4
 * 00000001C0014A7F: mov     [rsp+88h+var_28], rdx
 * 00000001C0014A84: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0014A8C: mov     [rsp+88h+var_30], 8
 * 00000001C0014A95: mov     [rsp+88h+var_38], rdx
 * 00000001C0014A9A: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0014AA2: mov     [rsp+88h+var_40], 8
 * 00000001C0014AAB: mov     [rsp+88h+var_48], rdx
 * 00000001C0014AB0: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0014AB8: mov     [rsp+88h+var_50], 4
 * 00000001C0014AC1: mov     [rsp+88h+var_58], rdx
 * 00000001C0014AC6: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0014ACE: mov     [rsp+88h+var_60], 8
 * 00000001C0014AD7: mov     [rsp+88h+var_68], rdx
 * 00000001C0014ADC: mov     edx, 2Bh ; '+'
 * 00000001C0014AE1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014AE7: nop
 * 00000001C0014AE8: jmp     loc_1C0006045
 */
