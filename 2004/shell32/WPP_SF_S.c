/*
 * XREFs of WPP_SF_S @ 0x1801D8DC8
 * Callers:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1800FAF94 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801C8374 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801CF178 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801D1640 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801D55F0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801D5C0C (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18021EA04 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18029D8E0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18029DAF8 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18029E840 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x1802A2708 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x18038F460 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1803925A4 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180392ED0 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18039595C (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x180396458 (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x1803967C8 (-_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18043B31C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18044DB28 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18046AA40 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
