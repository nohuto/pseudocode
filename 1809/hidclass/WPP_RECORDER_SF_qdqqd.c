/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C0007370
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpCancelReadIrp @ 0x1C0002430 (HidpCancelReadIrp.c)
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006E20 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00070A0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000B318 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0013114 (CompleteAllPendingReadsForPdo.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001D200 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C0007370
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007370
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007370: mov     [rsp+arg_0], rbx
 * 00000001C0007375: mov     [rsp+arg_8], rbp
 * 00000001C000737A: mov     [rsp+arg_10], rsi
 * 00000001C000737F: mov     [rsp+arg_18], rdi
 * 00000001C0007384: push    r15
 * 00000001C0007386: sub     rsp, 80h
 * 00000001C000738D: mov     ebx, r8d
 * 00000001C0007390: mov     r15, rcx
 * 00000001C0007393: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000739A: movzx   ebp, r9w
 * 00000001C000739E: mov     edi, r8d
 * 00000001C00073A1: movzx   esi, dl
 * 00000001C00073A4: shr     rdi, 10h
 * 00000001C00073A8: lea     r11d, [rbx-1]
 * 00000001C00073AC: mov     r8d, r11d
 * 00000001C00073AF: and     r11d, 1Fh
 * 00000001C00073B3: shr     r8, 5
 * 00000001C00073B7: and     r8d, 7FFh
 * 00000001C00073BE: lea     rax, [rdi+rdi*4]
 * 00000001C00073C2: lea     r10, [r8+rax*4]
 * 00000001C00073C6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00073CB: bt      eax, r11d
 * 00000001C00073CF: jb      loc_1C000FD72
 * 00000001C00073D5: mov     r9, [rsp+88h+arg_20]
 * 00000001C00073DD: lea     rax, [rsp+88h+arg_48]
 * 00000001C00073E5: mov     [rsp+88h+var_10], 0
 * 00000001C00073EE: mov     r8d, ebx
 * 00000001C00073F1: mov     [rsp+88h+var_18], 4
 * 00000001C00073FA: mov     rcx, r15
 * 00000001C00073FD: mov     [rsp+88h+var_20], rax
 * 00000001C0007402: lea     rax, [rsp+88h+arg_40]
 * 00000001C000740A: mov     [rsp+88h+var_28], 8
 * 00000001C0007413: mov     [rsp+88h+var_30], rax
 * 00000001C0007418: lea     rax, [rsp+88h+arg_38]
 * 00000001C0007420: mov     [rsp+88h+var_38], 8
 * 00000001C0007429: mov     [rsp+88h+var_40], rax
 * 00000001C000742E: lea     rax, [rsp+88h+arg_30]
 * 00000001C0007436: mov     [rsp+88h+var_48], 4
 * 00000001C000743F: mov     [rsp+88h+var_50], rax
 * 00000001C0007444: lea     rax, [rsp+88h+arg_28]
 * 00000001C000744C: mov     [rsp+88h+var_58], 8
 * 00000001C0007455: mov     [rsp+88h+var_60], rax
 * 00000001C000745A: movzx   edx, sil
 * 00000001C000745E: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0007463: call    cs:__imp_WppAutoLogTrace
 * 00000001C000746A: nop     dword ptr [rax+rax+00h]
 * 00000001C000746F: lea     r11, [rsp+88h+var_8]
 * 00000001C0007477: mov     rbx, [r11+10h]
 * 00000001C000747B: mov     rbp, [r11+18h]
 * 00000001C000747F: mov     rsi, [r11+20h]
 * 00000001C0007483: mov     rdi, [r11+28h]
 * 00000001C0007487: mov     rsp, r11
 * 00000001C000748A: pop     r15
 * 00000001C000748C: retn
 * 00000001C000FD72: lea     rax, [rdi+rdi*4]
 * 00000001C000FD76: shl     rax, 4
 * 00000001C000FD7A: add     rcx, rax
 * 00000001C000FD7D: cmp     [rcx+29h], sil
 * 00000001C000FD81: jb      loc_1C00073D5
 * 00000001C000FD87: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000FD8E: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000FD96: mov     r8, [rsp+88h+arg_20]
 * 00000001C000FD9E: mov     rcx, [rcx+18h]
 * 00000001C000FDA2: mov     [rsp+88h+var_18], 0
 * 00000001C000FDAB: mov     [rsp+88h+var_20], 4
 * 00000001C000FDB4: mov     [rsp+88h+var_28], rdx
 * 00000001C000FDB9: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000FDC1: mov     [rsp+88h+var_30], 8
 * 00000001C000FDCA: mov     [rsp+88h+var_38], rdx
 * 00000001C000FDCF: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000FDD7: mov     [rsp+88h+var_40], 8
 * 00000001C000FDE0: mov     [rsp+88h+var_48], rdx
 * 00000001C000FDE5: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000FDED: mov     [rsp+88h+var_50], 4
 * 00000001C000FDF6: mov     [rsp+88h+var_58], rdx
 * 00000001C000FDFB: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000FE03: mov     [rsp+88h+var_60], 8
 * 00000001C000FE0C: mov     [rsp+88h+var_68], rdx
 * 00000001C000FE11: mov     edx, 2Bh ; '+'
 * 00000001C000FE16: movzx   r9d, bp
 * 00000001C000FE1A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FE20: nop
 * 00000001C000FE21: jmp     loc_1C00073D5
 */
