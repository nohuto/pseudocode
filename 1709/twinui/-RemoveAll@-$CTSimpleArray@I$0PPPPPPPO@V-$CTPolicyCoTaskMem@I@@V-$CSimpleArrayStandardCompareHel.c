/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x180029730 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18002CF50 (--_GCMessageNotificationHolder@@UEAAPEAXI@Z.c)
 *     _CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$3 @ 0x1801148CB (_CImmersiveMonitorNotificationServiceProxy--CImmersiveMonitorNotificationServicePro_ea_1801148CB.c)
 *     ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ @ 0x18016031C (--1-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@V-$CSimpleArraySta.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180160354 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ??1?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ @ 0x1801603A0 (--1-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     _IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___ @ 0x1801C76F8 (_IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___.c)
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x1801EDC6C (--1CConnectedSearchShellService@@EEAA@XZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7AD0 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7BA0 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7D0C (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ??1CTemplateDownloadTask@@EEAA@XZ @ 0x1801FC5D4 (--1CTemplateDownloadTask@@EEAA@XZ.c)
 *     ??1CTemplateDownloader@@EEAA@XZ @ 0x1801FC66C (--1CTemplateDownloader@@EEAA@XZ.c)
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801FC894 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ @ 0x180200924 (--1CImageDownloadTaskGroup@@EEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18020179C (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x18020AE3C (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18020B018 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x18020BD48 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x18020BD8C (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x18020BDD0 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18020C49C (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18020C630 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 *     ??1CImpressionData@@UEAA@XZ @ 0x18020CF1C (--1CImpressionData@@UEAA@XZ.c)
 *     ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x180218240 (-GetMany@-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@Applic.c)
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x180229DCC (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180232818 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802B80EC (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802B9A14 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x1802BE330 (--_GCCrossSlideGestureProvider@@UEAAPEAXI@Z.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BEBC8 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFBD8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802C3580 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802E24B0 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802E2B10 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x1802E37A0 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802E3A90 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     _CImmersiveMonitorNotificationServiceProxy::_CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$2 @ 0x1802E469F (_CImmersiveMonitorNotificationServiceProxy--_CImmersiveMonitorNotificationServicePr_ea_1802E469F.c)
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x18030A9CC (-ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180388144 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z @ 0x1803A6500 (--_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z.c)
 *     ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x1803A69E4 (--1CDeviceSettingsProvider@@UEAA@XZ.c)
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1803C6994 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x1803C9128 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x1803D8B54 (--1SharingUI@@EEAA@XZ.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803DAE00 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x1803DDD00 (--1CImmersiveShellHookService@@EEAA@XZ.c)
 *     ??_GAppResizeData@@UEAAPEAXI@Z @ 0x1804383E0 (--_GAppResizeData@@UEAAPEAXI@Z.c)
 *     ?RecomputeDropTargets@AppResizeData@@UEAAJXZ @ 0x180438C00 (-RecomputeDropTargets@AppResizeData@@UEAAJXZ.c)
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x180445D70 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$4 @ 0x18044E485 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$4.c)
 *     _VirtualDesktopGestureWindow::CreateAdjacentDesktop_::_1_::dtor$5 @ 0x18044E491 (_VirtualDesktopGestureWindow--CreateAdjacentDesktop_--_1_--dtor$5.c)
 *     ??1?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAA@XZ @ 0x180460634 (--1-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAA@XZ.c)
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x1804606DC (--1CImmersiveWindowMessageService@@UEAA@XZ.c)
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$3 @ 0x18046083E (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$3.c)
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$4 @ 0x180460851 (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$4.c)
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$5 @ 0x180460864 (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$5.c)
 *     ??1?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAA@XZ @ 0x180460E98 (--1-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTContainer_PolicyRele.c)
 *     ??1CImmersiveSessionIdleDetector@@UEAA@XZ @ 0x180460F04 (--1CImmersiveSessionIdleDetector@@UEAA@XZ.c)
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x1804691F4 (--1CPrivacyUIController@@EEAA@XZ.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x180469630 (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAXXZ @ 0x180469998 (-RemoveAndReleaseAll@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCon.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18046AD88 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x18046F538 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180484430 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180485C40 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180487D1C (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180488230 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *this)
{
  EXTENSION_STATE *parray; // rcx

  parray = this->_parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
