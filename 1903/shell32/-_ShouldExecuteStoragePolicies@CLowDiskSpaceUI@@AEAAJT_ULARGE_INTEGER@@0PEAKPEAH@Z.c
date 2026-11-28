/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1802135EC
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180031604 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180213048 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180031890 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180031950 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     sqrt @ 0x180106B28 (sqrt.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180212E0C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        unsigned int *a4,
        int *a5)
{
  ULONGLONG v6; // rbx
  unsigned int v7; // esi
  int StoragePolicySettings; // edi
  __int64 v9; // rdx
  __int64 result; // rax
  CLowDiskSpaceUI *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  CLowDiskSpaceUI *v14; // rcx
  CLowDiskSpaceUI *v15; // rcx
  int v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+24h] [rbp-2Ch] BYREF
  int v18; // [rsp+28h] [rbp-28h] BYREF
  struct _FILETIME v19; // [rsp+30h] [rbp-20h] BYREF
  struct _FILETIME v20; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v6 = a3.QuadPart >> 20;
  v18 = 0;
  v17 = 0;
  v7 = 20 * (int)sqrt((double)(int)(a2.QuadPart >> 20));
  if ( v7 < 0x258 )
    v7 = 600;
  StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v17);
  if ( StoragePolicySettings < 0 )
  {
    v9 = 611LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings);
    return (unsigned int)StoragePolicySettings;
  }
  if ( v17 )
  {
    if ( SHRegGetFILETIME(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           L"StoragePoliciesLastTrigger",
           &v19) < 0 )
      goto LABEL_14;
    v12 = CLowDiskSpaceUI::_DurationFromNow(v11, &v19);
    v13 = 36000000000LL * (unsigned int)(24 * v17);
    goto LABEL_9;
  }
  if ( v7 <= (unsigned int)v6 )
    return 2147947423LL;
  if ( SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
         L"StoragePoliciesLastFailure",
         &v20) >= 0 )
  {
    v12 = CLowDiskSpaceUI::_DurationFromNow(v14, &v20);
    v13 = 216000000000LL;
LABEL_9:
    if ( v12 < v13 )
      return 2147947423LL;
  }
LABEL_14:
  StoragePolicySettings = GetStoragePolicySettings(0LL, 0LL, &v18);
  if ( StoragePolicySettings < 0 )
  {
    v9 = 638LL;
    goto LABEL_5;
  }
  if ( a4 )
    *a4 = (int)((double)(int)(v7 - v6) + (double)(int)v7 * 0.1);
  if ( a5 )
  {
    v16 = 0;
    *a5 = v18 == 0;
    if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(v15, L"AllowStorageSenseGlobal", &v16) >= 0 )
    {
      if ( v16 )
        *a5 = 0;
    }
  }
  result = 2147942405LL;
  if ( v18 )
    return 0LL;
  return result;
}
