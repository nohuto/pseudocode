/*
 * XREFs of WPP_SF_Sd @ 0x1801D8E30
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800F8680 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801C7A84 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801C8374 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1801C84B8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1801D54A8 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801D55F0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801D5C0C (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801D6748 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801D6DC0 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802D7D24 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x18038F460 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x180395550 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x180395E04 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180396EB0 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180397A0C (-_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180397CB0 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 *     ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x1803A3598 (-_NextBin@CRecycleBinEnumMgr@@AEAAJXZ.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18043B31C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18043B7DC (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18044DB28 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x1805585E0 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = L"NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v5);
}
