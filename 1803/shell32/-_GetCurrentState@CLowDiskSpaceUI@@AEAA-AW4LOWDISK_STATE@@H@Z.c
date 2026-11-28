/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006332C
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18002AC40 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x1801C47D0 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C5DA4 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180063404 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800635B8 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1801C7168 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1801C7264 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x1801C73F4 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // esi
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v8; // rcx
  int v9; // eax
  bool v10; // zf
  int v11; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-18h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v12 = 0;
  v11 = 0;
  v5 = 8;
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
LABEL_4:
    if ( !a2 )
      return v5;
LABEL_11:
    if ( !*(_DWORD *)(a1 + 40) )
    {
      if ( *(_DWORD *)(a1 + 32) != v5 )
      {
        LOBYTE(v4) = (int)v5 < *(_DWORD *)(a1 + 32);
        *(_DWORD *)(a1 + 36) = v4;
      }
      goto LABEL_27;
    }
    if ( v5 == 5 )
    {
      CLowDiskSpaceUI::_ExecuteOptinState(v6, TotalNumberOfBytes, TotalNumberOfFreeBytes);
    }
    else
    {
      if ( (int)CLowDiskSpaceUI::_ExecuteStoragePolicies(
                  (CLowDiskSpaceUI *)a1,
                  TotalNumberOfBytes,
                  TotalNumberOfFreeBytes,
                  &v12) >= 0
        && v12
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
      if ( v5 == 8 )
        goto LABEL_21;
    }
    if ( CLowDiskSpaceUI::_DurationFromNow(v8, (const struct _FILETIME *)(a1 + 52)) > 0xC92A69C000LL )
    {
      v9 = 1;
      if ( *(_DWORD *)(a1 + 80) < 3u )
      {
LABEL_22:
        v10 = *(_DWORD *)(a1 + 32) == 3;
        *(_DWORD *)(a1 + 36) = v9;
        if ( v10 && v5 == 8 )
        {
          v12 = 0;
          _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"DialogDisplayCount",
            4u,
            &v12,
            4u);
          WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
        }
LABEL_27:
        *(_DWORD *)(a1 + 32) = v5;
        return v5;
      }
    }
LABEL_21:
    v9 = 0;
    goto LABEL_22;
  }
  if ( a2 )
    goto LABEL_11;
  if ( v5 == 8
    && ((int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v6, TotalNumberOfBytes, TotalNumberOfFreeBytes, 0LL, &v11) >= 0
     || v11) )
  {
    v5 = 9;
    goto LABEL_4;
  }
  return v5;
}
