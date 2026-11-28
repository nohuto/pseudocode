/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18008D1A4
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x18008BC90 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18008C7A0 (--_GCMessageNotificationHolder@@UEAAPEAXI@Z.c)
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$3 @ 0x1800DF9D8 (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$3.c)
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$4 @ 0x1800DF9F1 (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$4.c)
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$5 @ 0x1800DFA0A (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$5.c)
 *     _CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$3 @ 0x1800DFE81 (_CImmersiveMonitorNotificationServiceProxy--CImmersiveMonitorNotificationServicePro_ea_1800DFE81.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180113830 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180167D20 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x1801A75EC (--1CConnectedSearchShellService@@EEAA@XZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1C1C (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1CF8 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1E70 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ??1CTemplateDownloadTask@@EEAA@XZ @ 0x1801B801C (--1CTemplateDownloadTask@@EEAA@XZ.c)
 *     ??1CTemplateDownloader@@EEAA@XZ @ 0x1801B80B4 (--1CTemplateDownloader@@EEAA@XZ.c)
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B8314 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ @ 0x1801BC710 (--1CImageDownloadTaskGroup@@EEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BD798 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801C6A3C (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C6C20 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1801C7978 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C79C0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1801C7A08 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C7C64 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C8140 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C82D4 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 *     ??1CImpressionData@@UEAA@XZ @ 0x1801C8D9C (--1CImpressionData@@UEAA@XZ.c)
 *     ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1801D62C0 (-GetMany@-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@Applic.c)
 *     ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x1801E820C (--1-$CCoSimpleArray@PEAX$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ.c)
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x1801E8218 (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A6DC0 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802A89CC (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x1802ADB10 (--_GCCrossSlideGestureProvider@@UEAAPEAXI@Z.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AE588 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AF6D8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802B37F0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802D68CC (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802D6FE0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x1802D8170 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802D84A0 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180355700 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z @ 0x1803754B0 (--_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z.c)
 *     ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x1803759EC (--1CDeviceSettingsProvider@@UEAA@XZ.c)
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x180397FDC (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x18039A918 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x1803AB5FC (--1SharingUI@@EEAA@XZ.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803ADB20 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x1803B0DD4 (--1CImmersiveShellHookService@@EEAA@XZ.c)
 *     ??1?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAA@XZ @ 0x180402160 (--1-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAA@XZ.c)
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x180402204 (--1CImmersiveWindowMessageService@@UEAA@XZ.c)
 *     ??_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z @ 0x180402ACC (--_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z.c)
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x18040ED48 (--1CPrivacyUIController@@EEAA@XZ.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x18040F17C (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAXXZ @ 0x18040F624 (-RemoveAndReleaseAll@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCon.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x180410AD8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x1804156F0 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18042A510 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x18042C110 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18042E134 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18042E62C (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
