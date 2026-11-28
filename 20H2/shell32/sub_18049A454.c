/*
 * XREFs of sub_18049A454 @ 0x18049A454
 * Callers:
 *     sub_180498D70 @ 0x180498D70 (sub_180498D70.c)
 *     sub_180498DE4 @ 0x180498DE4 (sub_180498DE4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B8FE8 @ 0x1802B8FE8 (sub_1802B8FE8.c)
 *     sub_180499C54 @ 0x180499C54 (sub_180499C54.c)
 */

__int64 __fastcall sub_18049A454(__int64 a1, __int64 a2, _FILETIME *a3)
{
  signed int v5; // edi
  _FILETIME v6; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-38h] BYREF
  _SYSTEMTIME hFile; // [rsp+38h] [rbp-30h] BYREF

  v5 = sub_180499C54(a1, a2 + 44, 0, &hFile);
  if ( v5 < 0 )
    goto LABEL_9;
  NumberOfBytesRead = 0;
  if ( ReadFile(*(HANDLE *)&hFile.wYear, a3, 0x18u, &NumberOfBytesRead, 0LL) || (v5 = sub_180036360(), v5 >= 0) )
  {
    if ( NumberOfBytesRead == 24 && a3->dwLowDateTime )
      v5 = 0;
    else
      v5 = -2147467259;
  }
  CloseHandle(*(HANDLE *)&hFile.wYear);
  if ( v5 < 0 )
  {
LABEL_9:
    if ( (*(_BYTE *)a2 & 0x10) == 0 )
    {
      a3->dwLowDateTime = 2;
      a3[1] = (_FILETIME)sub_1802B8FE8((_DWORD *)a2, (const WCHAR *)(a2 + 44));
      if ( *(_DWORD *)(a2 + 20) && *(_DWORD *)(a2 + 24) )
      {
        v6 = *(_FILETIME *)(a2 + 20);
      }
      else
      {
        if ( !*(_DWORD *)(a2 + 4) || !*(_DWORD *)(a2 + 8) )
        {
          GetSystemTime(&hFile);
          SystemTimeToFileTime(&hFile, a3 + 2);
          return 0;
        }
        v6 = *(_FILETIME *)(a2 + 4);
      }
      a3[2] = v6;
      return 0;
    }
  }
  return (unsigned int)v5;
}
