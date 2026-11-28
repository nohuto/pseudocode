/*
 * XREFs of ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18006DDEC
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006D9A4 (-SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char v2; // bl
  __int128 v4; // [rsp+20h] [rbp-28h]
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  *((_QWORD *)&v4 + 1) = 17LL;
  *(_QWORD *)&v4 = L"DisableAllUploads";
  v5 = v4;
  v2 = 0;
  v7 = 0;
  Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180344F40, &v5, &v7);
  if ( !*((_BYTE *)this + 768) )
  {
    v6 = 0;
    if ( (unsigned int)OOBEComplete(&v6) )
    {
      if ( !v6 )
        goto LABEL_7;
      goto LABEL_6;
    }
    if ( GetLastError() == 50 )
LABEL_6:
      Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(this);
  }
LABEL_7:
  if ( *((_BYTE *)this + 768) && !v7 )
    return 1;
  return v2;
}
