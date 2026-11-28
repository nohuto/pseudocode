/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800C6208
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800C60E0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x180235850 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180236BD4 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800C62E8 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800C6BB8 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18023854C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180238664 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180238868 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v4; // edi
  unsigned int v5; // esi
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v8; // rcx
  bool v9; // zf
  int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+38h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v11 = 0;
  v10 = 0;
  v5 = 10;
  if ( GetDiskFreeSpaceExW(
         (LPCWSTR)(a1 + 12),
         &FreeBytesAvailableToCaller,
         &TotalNumberOfBytes,
         &TotalNumberOfFreeBytes) )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
           a1,
           (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
           (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
  }
  if ( !*(_DWORD *)(a1 + 40) )
  {
LABEL_10:
    if ( !a2 )
      return v5;
    goto LABEL_11;
  }
  if ( !a2 )
  {
    if ( v5 != 10
      || (int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v6, TotalNumberOfBytes, TotalNumberOfFreeBytes, 0LL, &v10) < 0
      && !v10 )
    {
      return v5;
    }
    v5 = 11;
    goto LABEL_10;
  }
LABEL_11:
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( v5 == 5 )
    {
      CLowDiskSpaceUI::_ExecuteOptinState((CLowDiskSpaceUI *)a1, TotalNumberOfBytes, TotalNumberOfFreeBytes);
    }
    else if ( v5 - 8 <= 1 )
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (int)CLowDiskSpaceUI::_ExecuteStoragePolicies(
                  (CLowDiskSpaceUI *)a1,
                  TotalNumberOfBytes,
                  TotalNumberOfFreeBytes,
                  &v11) >= 0
        && v11
        && GetDiskFreeSpaceExW(
             (LPCWSTR)(a1 + 12),
             &FreeBytesAvailableToCaller,
             &TotalNumberOfBytes,
             &TotalNumberOfFreeBytes) )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
               a1,
               (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
               (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
      }
      if ( v5 != 10
        && CLowDiskSpaceUI::_DurationFromNow(v8, (const struct _FILETIME *)(a1 + 52)) > 0xC92A69C000LL
        && *(_DWORD *)(a1 + 80) < 3u )
      {
        v4 = 1;
      }
      v9 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v4;
      if ( v9 && v5 == 10 )
      {
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v5 )
  {
    LOBYTE(v4) = *(_DWORD *)(a1 + 32) > (int)v5;
    *(_DWORD *)(a1 + 36) = v4;
  }
  *(_DWORD *)(a1 + 32) = v5;
  return v5;
}
