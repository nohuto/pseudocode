/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0014600
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 *     HidpCallDriver @ 0x1C00038D0 (HidpCallDriver.c)
 *     EnqueueInterruptReadIrp @ 0x1C0003A38 (EnqueueInterruptReadIrp.c)
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004640 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004CD0 (CancelAllPingPongIrps.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F90 (HidpFdoPowerCompletion.c)
 *     HidpCancelReadIrp @ 0x1C00052C0 (HidpCancelReadIrp.c)
 *     CollectionPowerRequestCompletion @ 0x1C0005490 (CollectionPowerRequestCompletion.c)
 *     DequeueInterruptReadIrp @ 0x1C0005850 (DequeueInterruptReadIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005994 (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendDxIrp @ 0x1C0005AF4 (HidpFdoSendDxIrp.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CF0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0008D60 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C00098F0 (HidpInterruptWriteComplete.c)
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000DCC0 (HidpIdleNotificationRequestComplete.c)
 *     HidpConnectedStandbyCallback @ 0x1C000EEB0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F350 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpWppRundown @ 0x1C00102B4 (HidpWppRundown.c)
 *     HidpRemoteWakeComplete @ 0x1C0013F70 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0014380 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C00146E0 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00155BC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C0018134 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001828C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0018370 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001AA10 (HidpPolledReadComplete.c)
 *     HidpIrpMajorWrite @ 0x1C001B354 (HidpIrpMajorWrite.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001C2B0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001C434 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001CA60 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C001CE00 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001CEE0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001E574 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C001E770 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001EA10 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001EF60 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001F14C (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001F348 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001F580 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 *     HidpIrpMajorPnp @ 0x1C002D7C0 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C002EFA0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 *     HidpGetSessionSecurityState @ 0x1C0031F40 (HidpGetSessionSecurityState.c)
 *     HidpStartDevice @ 0x1C0032830 (HidpStartDevice.c)
 *     HidpGetFastResumeDisableState @ 0x1C0033BEC (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00345D4 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0034730 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0034EFC (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C0035EA0 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0014600
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014600
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014600: mov     [rsp+arg_0], rbx
 * 00000001C0014605: mov     [rsp+arg_8], rbp
 * 00000001C001460A: mov     [rsp+arg_10], rsi
 * 00000001C001460F: push    rdi
 * 00000001C0014610: push    r14
 * 00000001C0014612: push    r15
 * 00000001C0014614: sub     rsp, 30h
 * 00000001C0014618: mov     r14d, r8d
 * 00000001C001461B: mov     r15, rcx
 * 00000001C001461E: mov     edi, r8d
 * 00000001C0014621: shr     rdi, 10h
 * 00000001C0014625: movzx   ebp, r9w
 * 00000001C0014629: lea     ebx, [r14-1]
 * 00000001C001462D: movzx   esi, dl
 * 00000001C0014630: mov     r10d, ebx
 * 00000001C0014633: and     ebx, 1Fh
 * 00000001C0014636: shr     r10, 5
 * 00000001C001463A: lea     rax, [rdi+rdi*4]
 * 00000001C001463E: and     r10d, 7FFh
 * 00000001C0014645: lea     r11, [r10+rax*4]
 * 00000001C0014649: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0014650: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0014655: bt      eax, ebx
 * 00000001C0014658: jnb     short loc_1C001468D
 * 00000001C001465A: lea     rcx, [rdi+rdi*4]
 * 00000001C001465E: add     rcx, rcx
 * 00000001C0014661: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014666: jb      short loc_1C001468D
 * 00000001C0014668: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001466F: mov     r9d, ebp
 * 00000001C0014672: and     [rsp+48h+var_28], 0
 * 00000001C0014678: mov     edx, 2Bh ; '+'
 * 00000001C001467D: mov     r8, [rsp+48h+arg_20]
 * 00000001C0014682: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014687: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001468D: and     [rsp+48h+var_20], 0
 * 00000001C0014693: mov     r8d, r14d
 * 00000001C0014696: mov     r9, [rsp+48h+arg_20]
 * 00000001C001469B: mov     edx, esi
 * 00000001C001469D: mov     rcx, r15
 * 00000001C00146A0: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00146A5: call    cs:__imp_WppAutoLogTrace
 * 00000001C00146AC: nop     dword ptr [rax+rax+00h]
 * 00000001C00146B1: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00146B6: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00146BB: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00146C0: add     rsp, 30h
 * 00000001C00146C4: pop     r15
 * 00000001C00146C6: pop     r14
 * 00000001C00146C8: pop     rdi
 * 00000001C00146C9: retn
 */
