/*
 * XREFs of sub_18006CFC0 @ 0x18006CFC0
 * Callers:
 *     sub_18006D0A0 @ 0x18006D0A0 (sub_18006D0A0.c)
 *     sub_1802365F0 @ 0x1802365F0 (sub_1802365F0.c)
 *     sub_180237974 @ 0x180237974 (sub_180237974.c)
 * Callees:
 *     sub_18006C0C8 @ 0x18006C0C8 (sub_18006C0C8.c)
 *     sub_18006C998 @ 0x18006C998 (sub_18006C998.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802392EC @ 0x1802392EC (sub_1802392EC.c)
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 */

__int64 __fastcall sub_18006CFC0(__int64 a1, int a2)
{
  int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v8; // rcx
  bool v9; // zf
  BOOL v10; // [rsp+30h] [rbp-30h] BYREF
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
    v5 = sub_18006C0C8((_DWORD *)a1, TotalNumberOfBytes.QuadPart, TotalNumberOfFreeBytes.QuadPart);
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
      || (int)sub_18006C998(v6, TotalNumberOfBytes.QuadPart, TotalNumberOfFreeBytes.QuadPart, 0LL, &v10) < 0 && !v10 )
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
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180239404)(
        a1,
        (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
        (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart);
    }
    else if ( v5 - 8 <= 1 )
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180239608)(
                  a1,
                  (ULARGE_INTEGER)TotalNumberOfBytes.QuadPart,
                  (ULARGE_INTEGER)TotalNumberOfFreeBytes.QuadPart,
                  &v11) >= 0
        && v11
        && GetDiskFreeSpaceExW(
             (LPCWSTR)(a1 + 12),
             &FreeBytesAvailableToCaller,
             &TotalNumberOfBytes,
             &TotalNumberOfFreeBytes) )
      {
        v5 = sub_18006C0C8((_DWORD *)a1, TotalNumberOfBytes.QuadPart, TotalNumberOfFreeBytes.QuadPart);
      }
      if ( v5 != 10 && (unsigned __int64)sub_1802392EC(v8, a1 + 52) > 0xC92A69C000LL && *(_DWORD *)(a1 + 80) < 3u )
        v4 = 1;
      v9 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v4;
      if ( v9 && v5 == 10 )
      {
        sub_1800C9634(
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0LL);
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
