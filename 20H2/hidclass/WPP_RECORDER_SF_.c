/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0016880
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     EnqueueInterruptReadIrp @ 0x1C0003A28 (EnqueueInterruptReadIrp.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F80 (HidpFdoPowerCompletion.c)
 *     HidpCancelReadIrp @ 0x1C00052B0 (HidpCancelReadIrp.c)
 *     CollectionPowerRequestCompletion @ 0x1C0005480 (CollectionPowerRequestCompletion.c)
 *     DequeueInterruptReadIrp @ 0x1C0005840 (DequeueInterruptReadIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005984 (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendDxIrp @ 0x1C0005AE4 (HidpFdoSendDxIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C00091B0 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C0009D40 (HidpInterruptWriteComplete.c)
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpWppDumpFdo @ 0x1C000CC80 (HidpWppDumpFdo.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000E110 (HidpIdleNotificationRequestComplete.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F300 (HidpConnectedStandbyCallback.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F7A0 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpWppRundown @ 0x1C00115F4 (HidpWppRundown.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4 (HidpFdoEnqueuePdoDeviceResetNotification_Servicing.c)
 *     HidpRemoteWakeComplete @ 0x1C00161F0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0016600 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C0016960 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00178EC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C001A55C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001A6B4 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001A798 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001CF70 (HidpPolledReadComplete.c)
 *     HidpIrpMajorWrite @ 0x1C001D8B4 (HidpIrpMajorWrite.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001E940 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001EAC4 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001F0F0 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C001F490 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001F570 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020CF4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020FE0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021320 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C0021934 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021B20 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021D1C (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0021F50 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 *     HidpIrpMajorPnp @ 0x1C0031CF0 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C00331D0 (HidpFdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C00334D0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 *     HidpGetSessionSecurityState @ 0x1C0036470 (HidpGetSessionSecurityState.c)
 *     HidpStartDevice @ 0x1C0036D60 (HidpStartDevice.c)
 *     HidpGetFastResumeDisableState @ 0x1C003812C (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0038B20 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0038C80 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C003943C (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C003A3E0 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0016880
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016880
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016880: mov     [rsp+arg_0], rbx
 * 00000001C0016885: mov     [rsp+arg_8], rbp
 * 00000001C001688A: mov     [rsp+arg_10], rsi
 * 00000001C001688F: push    rdi
 * 00000001C0016890: push    r14
 * 00000001C0016892: push    r15
 * 00000001C0016894: sub     rsp, 30h
 * 00000001C0016898: mov     r14d, r8d
 * 00000001C001689B: mov     r15, rcx
 * 00000001C001689E: mov     edi, r8d
 * 00000001C00168A1: shr     rdi, 10h
 * 00000001C00168A5: movzx   ebp, r9w
 * 00000001C00168A9: lea     ebx, [r14-1]
 * 00000001C00168AD: movzx   esi, dl
 * 00000001C00168B0: mov     r10d, ebx
 * 00000001C00168B3: and     ebx, 1Fh
 * 00000001C00168B6: shr     r10, 5
 * 00000001C00168BA: lea     rax, [rdi+rdi*4]
 * 00000001C00168BE: and     r10d, 7FFh
 * 00000001C00168C5: lea     r11, [r10+rax*4]
 * 00000001C00168C9: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00168D0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00168D5: bt      eax, ebx
 * 00000001C00168D8: jnb     short loc_1C001690D
 * 00000001C00168DA: lea     rcx, [rdi+rdi*4]
 * 00000001C00168DE: add     rcx, rcx
 * 00000001C00168E1: cmp     [r10+rcx*8+29h], sil
 * 00000001C00168E6: jb      short loc_1C001690D
 * 00000001C00168E8: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00168EF: mov     r9d, ebp
 * 00000001C00168F2: and     [rsp+48h+var_28], 0
 * 00000001C00168F8: mov     edx, 2Bh ; '+'
 * 00000001C00168FD: mov     r8, [rsp+48h+arg_20]
 * 00000001C0016902: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016907: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001690D: and     [rsp+48h+var_20], 0
 * 00000001C0016913: mov     r8d, r14d
 * 00000001C0016916: mov     r9, [rsp+48h+arg_20]
 * 00000001C001691B: mov     edx, esi
 * 00000001C001691D: mov     rcx, r15
 * 00000001C0016920: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0016925: call    cs:__imp_WppAutoLogTrace
 * 00000001C001692C: nop     dword ptr [rax+rax+00h]
 * 00000001C0016931: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0016936: mov     rbp, [rsp+48h+arg_8]
 * 00000001C001693B: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0016940: add     rsp, 30h
 * 00000001C0016944: pop     r15
 * 00000001C0016946: pop     r14
 * 00000001C0016948: pop     rdi
 * 00000001C0016949: retn
 */
