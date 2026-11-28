/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00060E8
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpRemoteWakeComplete @ 0x1C0005B70 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0005EE0 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C0006480 (HidNotifyPresence.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0007888 (HidpIrpMajorINTERNALDeviceControl.c)
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     DequeueInterruptReadIrp @ 0x1C000AB18 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReadIrp @ 0x1C000AC04 (EnqueueInterruptReadIrp.c)
 *     HidpCancelReadIrp @ 0x1C000AD10 (HidpCancelReadIrp.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidClassWppEnableCallback @ 0x1C000BC74 (HidClassWppEnableCallback.c)
 *     HidpGetDeviceString @ 0x1C000C31C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C000C458 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000C538 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 *     HidpPolledReadComplete @ 0x1C0010840 (HidpPolledReadComplete.c)
 *     HidpInterruptWriteComplete @ 0x1C0011080 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C00111EC (HidpIrpMajorWrite.c)
 *     CollectionPowerRequestCompletion @ 0x1C0012240 (CollectionPowerRequestCompletion.c)
 *     HidpConnectedStandbyCallback @ 0x1C00127E0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoCompleteSIrp @ 0x1C0012AC0 (HidpFdoCompleteSIrp.c)
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0012F90 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0013290 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013464 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrp @ 0x1C0013580 (HidpFdoSendDxIrp.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0013D60 (HidpFdoWaitWakeComplete.c)
 *     HidpIrpMajorPower @ 0x1C001406C (HidpIrpMajorPower.c)
 *     HidpPdoIdleOutComplete @ 0x1C0014110 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0014640 (HidpPdoPowerUpPoCompletion.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0015EB0 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0018440 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0018600 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001883C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0018F00 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0025008 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0025130 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetFastResumeDisableState @ 0x1C00262CC (HidpGetFastResumeDisableState.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026708 (HidpGetRemoteWakeEnableState.c)
 *     HidpGetSessionSecurityState @ 0x1C00269E4 (HidpGetSessionSecurityState.c)
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 *     HidpIrpMajorPnp @ 0x1C0026F74 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 *     HidpDriverUnload @ 0x1C002A840 (HidpDriverUnload.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00060E8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00060E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00060E8: mov     [rsp+arg_0], rbx
 * 00000001C00060ED: mov     [rsp+arg_8], rbp
 * 00000001C00060F2: mov     [rsp+arg_10], rsi
 * 00000001C00060F7: push    rdi
 * 00000001C00060F8: push    r14
 * 00000001C00060FA: push    r15
 * 00000001C00060FC: sub     rsp, 30h
 * 00000001C0006100: mov     r14d, r8d
 * 00000001C0006103: movzx   ebp, r9w
 * 00000001C0006107: mov     edi, r8d
 * 00000001C000610A: mov     sil, dl
 * 00000001C000610D: shr     rdi, 10h
 * 00000001C0006111: mov     r15, rcx
 * 00000001C0006114: lea     ebx, [r14-1]
 * 00000001C0006118: mov     r10d, ebx
 * 00000001C000611B: and     ebx, 1Fh
 * 00000001C000611E: shr     r10, 5
 * 00000001C0006122: lea     rax, [rdi+rdi*4]
 * 00000001C0006126: and     r10d, 7FFh
 * 00000001C000612D: lea     r11, [r10+rax*4]
 * 00000001C0006131: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006138: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000613D: bt      eax, ebx
 * 00000001C0006140: jnb     short loc_1C0006176
 * 00000001C0006142: lea     rcx, [rdi+rdi*4]
 * 00000001C0006146: add     rcx, rcx
 * 00000001C0006149: cmp     [r10+rcx*8+29h], dl
 * 00000001C000614E: jb      short loc_1C0006176
 * 00000001C0006150: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0006157: mov     edx, 2Bh ; '+'
 * 00000001C000615C: and     [rsp+48h+var_28], 0
 * 00000001C0006162: mov     r8, [rsp+48h+arg_20]
 * 00000001C0006167: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000616C: movzx   r9d, r9w
 * 00000001C0006170: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0006176: and     [rsp+48h+var_20], 0
 * 00000001C000617C: mov     r8d, r14d
 * 00000001C000617F: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006184: mov     rcx, r15
 * 00000001C0006187: movzx   edx, sil
 * 00000001C000618B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006190: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006196: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000619B: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00061A0: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00061A5: add     rsp, 30h
 * 00000001C00061A9: pop     r15
 * 00000001C00061AB: pop     r14
 * 00000001C00061AD: pop     rdi
 * 00000001C00061AE: retn
 */
