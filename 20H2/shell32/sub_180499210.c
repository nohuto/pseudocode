/*
 * XREFs of sub_180499210 @ 0x180499210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802716BC @ 0x1802716BC (sub_1802716BC.c)
 *     sub_18049A130 @ 0x18049A130 (sub_18049A130.c)
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 */

__int64 __fastcall sub_180499210(__int64 a1, const WCHAR *a2, DWORD dwFileAttributes, unsigned __int64 a4, _QWORD *a5)
{
  signed int v9; // ebx
  bool v10; // bl
  HANDLE FirstFileW; // rax
  HKEY v12; // rcx
  HANDLE hFindFile[2]; // [rsp+30h] [rbp-2A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-298h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v9 = sub_18049A990();
  if ( v9 >= 0 )
  {
    if ( a4 <= *(_QWORD *)(a1 + 88) )
    {
      v10 = 0;
      if ( dwFileAttributes == -1 || (dwFileAttributes & 0x400) != 0 )
      {
        FirstFileW = FindFirstFileW(a2, &FindFileData);
        v9 = sub_1802716BC((__int64)FirstFileW, hFindFile);
        if ( v9 < 0 )
          return (unsigned int)v9;
        dwFileAttributes = FindFileData.dwFileAttributes;
        v10 = RtlIsPartialPlaceholder(FindFileData.dwFileAttributes, FindFileData.dwReserved0) != 0;
        FindClose(hFindFile[0]);
      }
      v9 = sub_18049A130(a1, a2, dwFileAttributes, a4, v10, a5);
      if ( v9 >= 0 )
      {
        v12 = *(HKEY *)(a1 + 72);
        LODWORD(hFindFile[0]) = 1;
        RegSetValueExW(v12, L"NeedToPurge", 0, 4u, (const BYTE *)hFindFile, 4u);
      }
    }
    else
    {
      return (unsigned int)-2147024673;
    }
  }
  return (unsigned int)v9;
}
