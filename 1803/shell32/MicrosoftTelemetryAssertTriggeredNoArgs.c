/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0
 * Callers:
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18002DC40 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080070 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180095CD0 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800BC030 (SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x180293350 (-GetDialogParams@ItemsUnavailableDialog@@AEAA-AUDialogParams@1@XZ.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180351C90 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ??_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z @ 0x180364B90 (--_GCSkyDriveNetworkStatesSSO@@EEAAPEAXI@Z.c)
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18036FCF0 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803B5DB4 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1803B9BE8 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x1803B9E78 (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803BBFFC (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1803BC984 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803BCD08 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z @ 0x1803BD070 (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z.c)
 *     ?Initialize@CActivatedEventArgsBase@@UEAAJ_KPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@EE@Z @ 0x1804B5E30 (-Initialize@CActivatedEventArgsBase@@UEAAJ_KPEAUHSTRING__@@W4ApplicationExecutionState@Activatio.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z @ 0x1804B5EB0 (-InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@Ap.c)
 *     ?get_Kind@CActivatedEventArgsBase@@UEAAJPEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1804B6090 (-get_Kind@CActivatedEventArgsBase@@UEAAJPEAW4ActivationKind@Activation@ApplicationModel@Windows@.c)
 *     ?get_PreviousExecutionState@CActivatedEventArgsBase@@UEAAJPEAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x1804B60C0 (-get_PreviousExecutionState@CActivatedEventArgsBase@@UEAAJPEAW4ApplicationExecutionState@Activat.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1804B6130 (-get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1804B63B0 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@.c)
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1804B64D0 (-v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x180484EB4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 MicrosoftTelemetryAssertTriggeredNoArgs()
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker(retaddr);
}
