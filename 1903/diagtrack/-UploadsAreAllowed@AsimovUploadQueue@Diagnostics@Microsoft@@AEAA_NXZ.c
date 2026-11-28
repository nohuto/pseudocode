/*
 * XREFs of ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004BE7C
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18004B654 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char v2; // bl
  __int128 v4; // [rsp+20h] [rbp-28h]
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  *(_QWORD *)&v4 = L"DisableAllUploads";
  *((_QWORD *)&v4 + 1) = 17LL;
  v5 = v4;
  Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180381230, &v5, &v7);
  v2 = 1;
  if ( !*((_BYTE *)this + 760) )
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
      *((_BYTE *)this + 760) = 1;
  }
LABEL_7:
  if ( !*((_BYTE *)this + 760) || v7 )
    return 0;
  return v2;
}
