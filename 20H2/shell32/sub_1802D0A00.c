/*
 * XREFs of sub_1802D0A00 @ 0x1802D0A00
 * Callers:
 *     sub_1802CFD50 @ 0x1802CFD50 (sub_1802CFD50.c)
 * Callees:
 *     sub_18000C6D0 @ 0x18000C6D0 (sub_18000C6D0.c)
 *     sub_18000C8C0 @ 0x18000C8C0 (sub_18000C8C0.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1802D0A00(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx
  const WCHAR *v5; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  HANDLE FileW; // rdi
  LONG v9; // eax
  FILETIME *v10; // r9
  unsigned __int64 v11; // rdx
  FILETIME v13[10]; // [rsp+40h] [rbp-2C8h] BYREF
  _DWORD FileInformation[148]; // [rsp+90h] [rbp-278h] BYREF

  v2 = *(_QWORD *)(a1 + 72);
  v5 = (const WCHAR *)(v2 + 40);
  memset(v13, 0, sizeof(v13));
  sub_18000C8C0(v2, (__int64)v13, 1u);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = 0;
  if ( v6 )
    sub_18000C6D0(v6);
  memset(FileInformation, 0, sizeof(FileInformation));
  GetFileAttributesExW(v5, GetFileExInfoStandard, FileInformation);
  if ( ReplaceFileW(v5, a2, 0LL, 1u, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v9 = CompareFileTime((const FILETIME *)&FileInformation[5], &v13[3]);
      v10 = &v13[3];
      if ( v9 >= 0 )
        v10 = (FILETIME *)&FileInformation[5];
      v11 = ((unsigned __int64)v10->dwHighDateTime << 32) + 20000000 + v10->dwLowDateTime;
      v10->dwLowDateTime += 20000000;
      v10->dwHighDateTime = HIDWORD(v11);
      SetFileTime(FileW, 0LL, 0LL, v10);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v13[9].dwHighDateTime);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v7;
}
