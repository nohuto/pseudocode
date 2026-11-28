/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180063404
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006332C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x1801C73F4 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     sqrt_0 @ 0x1800ECC42 (sqrt_0.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C489C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1801C7168 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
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
  CLowDiskSpaceUI *v11; // rcx
  struct _FILETIME v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v6 = a3.QuadPart >> 20;
  v7 = 2 * (int)(sqrt_0((double)(int)(a2.QuadPart >> 20)) * 10.0);
  if ( v7 < 0x258 )
    v7 = 600;
  StoragePolicySettings = GetStoragePolicySettings(11LL);
  if ( StoragePolicySettings < 0 )
  {
    v9 = 514LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings);
    return (unsigned int)StoragePolicySettings;
  }
  if ( v7 <= (unsigned int)v6
    || (int)SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"StoragePoliciesLastFailure",
              &v12) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v11, &v12) < 0x324A9A7000LL )
  {
    return 2147947423LL;
  }
  StoragePolicySettings = GetStoragePolicySettings(0LL);
  if ( StoragePolicySettings < 0 )
  {
    v9 = 541LL;
    goto LABEL_5;
  }
  if ( a4 )
    *a4 = (int)((double)(int)(v7 - v6) + (double)(int)v7 * 0.1);
  if ( a5 )
    *a5 = 1;
  return 2147942405LL;
}
