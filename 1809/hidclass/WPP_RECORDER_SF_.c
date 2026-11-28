/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0012610
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     HidpCancelReadIrp @ 0x1C0002430 (HidpCancelReadIrp.c)
 *     CollectionPowerRequestCompletion @ 0x1C0002550 (CollectionPowerRequestCompletion.c)
 *     DequeueInterruptReadIrp @ 0x1C00027BC (DequeueInterruptReadIrp.c)
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpFdoSendDxIrp @ 0x1C0003944 (HidpFdoSendDxIrp.c)
 *     HidpFdoPowerCompletion @ 0x1C00039D0 (HidpFdoPowerCompletion.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C0006A40 (HidpInterruptWriteComplete.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006E20 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00070A0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C00075E0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0008480 (CancelAllPingPongIrps.c)
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C000A064 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpConnectedStandbyCallback @ 0x1C000A140 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C000AAC0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000B318 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C000B470 (HidpPdoPowerUpPoCompletion.c)
 *     HidpPdoIdleOutComplete @ 0x1C000B590 (HidpPdoIdleOutComplete.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000B620 (HidpIdleNotificationRequestComplete.c)
 *     HidpRemoteWakeComplete @ 0x1C0011FF0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C00123C0 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C00126F0 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0013508 (HidpIrpMajorINTERNALDeviceControl.c)
 *     EnqueueInterruptReadIrp @ 0x1C0015668 (EnqueueInterruptReadIrp.c)
 *     HidClassWppEnableCallback @ 0x1C0015AF0 (HidClassWppEnableCallback.c)
 *     HidpGetDeviceString @ 0x1C0015DAC (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0015EE0 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0015FA8 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C0018650 (HidpPolledReadComplete.c)
 *     HidpIrpMajorWrite @ 0x1C0018F34 (HidpIrpMajorWrite.c)
 *     HidpFdoCompleteSIrp @ 0x1C0019E40 (HidpFdoCompleteSIrp.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001A340 (HidpFdoWaitWakeComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C001C350 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C001C510 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001C774 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001CC68 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001CE2C (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001CFFC (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001D200 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 *     HidpIrpMajorPnp @ 0x1C002B1F0 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 *     HidpGetSessionSecurityState @ 0x1C002F190 (HidpGetSessionSecurityState.c)
 *     HidpGetFastResumeDisableState @ 0x1C002F764 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0031C80 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0031DB0 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C00325BC (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C00332F0 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0012610
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012610
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012610: mov     [rsp+arg_0], rbx
 * 00000001C0012615: mov     [rsp+arg_8], rbp
 * 00000001C001261A: mov     [rsp+arg_10], rsi
 * 00000001C001261F: push    rdi
 * 00000001C0012620: push    r14
 * 00000001C0012622: push    r15
 * 00000001C0012624: sub     rsp, 30h
 * 00000001C0012628: mov     r14d, r8d
 * 00000001C001262B: movzx   ebp, r9w
 * 00000001C001262F: mov     edi, r8d
 * 00000001C0012632: mov     sil, dl
 * 00000001C0012635: shr     rdi, 10h
 * 00000001C0012639: mov     r15, rcx
 * 00000001C001263C: lea     ebx, [r14-1]
 * 00000001C0012640: mov     r10d, ebx
 * 00000001C0012643: and     ebx, 1Fh
 * 00000001C0012646: shr     r10, 5
 * 00000001C001264A: lea     rax, [rdi+rdi*4]
 * 00000001C001264E: and     r10d, 7FFh
 * 00000001C0012655: lea     r11, [r10+rax*4]
 * 00000001C0012659: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0012660: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0012665: bt      eax, ebx
 * 00000001C0012668: jnb     short loc_1C001269E
 * 00000001C001266A: lea     rcx, [rdi+rdi*4]
 * 00000001C001266E: add     rcx, rcx
 * 00000001C0012671: cmp     [r10+rcx*8+29h], dl
 * 00000001C0012676: jb      short loc_1C001269E
 * 00000001C0012678: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001267F: mov     edx, 2Bh ; '+'
 * 00000001C0012684: and     [rsp+48h+var_28], 0
 * 00000001C001268A: mov     r8, [rsp+48h+arg_20]
 * 00000001C001268F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012694: movzx   r9d, r9w
 * 00000001C0012698: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001269E: and     [rsp+48h+var_20], 0
 * 00000001C00126A4: mov     r8d, r14d
 * 00000001C00126A7: mov     r9, [rsp+48h+arg_20]
 * 00000001C00126AC: mov     rcx, r15
 * 00000001C00126AF: movzx   edx, sil
 * 00000001C00126B3: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00126B8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00126BF: nop     dword ptr [rax+rax+00h]
 * 00000001C00126C4: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00126C9: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00126CE: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00126D3: add     rsp, 30h
 * 00000001C00126D7: pop     r15
 * 00000001C00126D9: pop     r14
 * 00000001C00126DB: pop     rdi
 * 00000001C00126DC: retn
 */
