/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180210090
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18020FAD0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180061230 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     sqrt_0 @ 0x180122926 (sqrt_0.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18020F890 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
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
  int v15; // ecx
  int v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+24h] [rbp-1Ch] BYREF
  struct _FILETIME v18; // [rsp+28h] [rbp-18h] BYREF
  struct _FILETIME v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v6 = a3.QuadPart >> 20;
  v17 = 0;
  v16 = 0;
  v7 = 2 * (int)(sqrt_0((double)(int)(a2.QuadPart >> 20)) * 10.0);
  if ( v7 < 0x258 )
    v7 = 600;
  StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v16);
  if ( StoragePolicySettings < 0 )
  {
    v9 = 580LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings);
    return (unsigned int)StoragePolicySettings;
  }
  if ( v16 )
  {
    if ( SHRegGetFILETIME(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           L"StoragePoliciesLastTrigger",
           &v18) < 0 )
      goto LABEL_14;
    v12 = CLowDiskSpaceUI::_DurationFromNow(v11, &v18);
    v13 = 36000000000LL * (unsigned int)(24 * v16);
    goto LABEL_9;
  }
  if ( v7 <= (unsigned int)v6 )
    return 2147947423LL;
  if ( SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
         L"StoragePoliciesLastFailure",
         &v19) >= 0 )
  {
    v12 = CLowDiskSpaceUI::_DurationFromNow(v14, &v19);
    v13 = 216000000000LL;
LABEL_9:
    if ( v12 < v13 )
      return 2147947423LL;
  }
LABEL_14:
  StoragePolicySettings = GetStoragePolicySettings(0LL, 0LL, &v17);
  if ( StoragePolicySettings < 0 )
  {
    v9 = 607LL;
    goto LABEL_5;
  }
  if ( a4 )
    *a4 = (int)((double)(int)(v7 - v6) + (double)(int)v7 * 0.1);
  v15 = v17;
  if ( a5 )
    *a5 = v17 == 0;
  result = 2147942405LL;
  if ( v15 )
    return 0LL;
  return result;
}
