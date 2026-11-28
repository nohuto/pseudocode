/*
 * XREFs of WPP_SF_Dd @ 0x1801BA730
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801AA060 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B895C (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180272D7C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x18030D698 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x18035DC70 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x18035DFD0 (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18035FA24 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180360D00 (-RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x180362654 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180363B78 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803647BC (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180365404 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x180365718 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 *     ?CancelRequest@CConflictInterrupt@@UEAAJK@Z @ 0x1803B37E0 (-CancelRequest@CConflictInterrupt@@UEAAJK@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B5640 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     _lambda_2929e2b2037e9545f141212a313efc15_::operator() @ 0x1804433AC (_lambda_2929e2b2037e9545f141212a313efc15_--operator().c)
 *     _lambda_de8913ed295e7fb91b50c7e6e5c56ce8_::operator() @ 0x1804435E4 (_lambda_de8913ed295e7fb91b50c7e6e5c56ce8_--operator().c)
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z @ 0x180443A90 (-CancelRequest@CConflictDialogData@@UEAAJK@Z.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180445340 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x180445DF0 (-RequestConflictData@CConflictDialogData@@UEAAJK@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180445EAC (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180446830 (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x180446A80 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 *     ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x180446BDC (-SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVVa.c)
 *     ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180446EC0 (-SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804471A0 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x180447D00 (-ThumbnailDataReady@CConflictDialogData@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z.c)
 *     ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180447EC0 (-UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180449BFC (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x18044ADB0 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044AFF8 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x18044B3EC (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044BAD8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x180537170 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
