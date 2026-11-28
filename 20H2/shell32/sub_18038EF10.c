/*
 * XREFs of sub_18038EF10 @ 0x18038EF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038F108 @ 0x18038F108 (sub_18038F108.c)
 *     sub_18038F508 @ 0x18038F508 (sub_18038F508.c)
 */

__int64 __fastcall sub_18038EF10(__int64 a1, char a2, char *a3, __int64 a4, int a5, __int64 a6)
{
  int v7; // eax
  LPCWSTR *v9; // rsi
  void *v10; // rcx
  WCHAR *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  HANDLE FirstFileW; // rax
  LPWSTR FileNameW; // rsi
  signed int LastError; // eax
  bool v17; // zf
  LPVOID pv[2]; // [rsp+20h] [rbp-288h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-278h] BYREF

  if ( a6 && a3 && *(_WORD *)a3 )
  {
    *(_QWORD *)(a1 + 72) = a6;
    v7 = a2 & 0x7F;
    *(_DWORD *)(a1 + 12) = v7;
    if ( (a2 & 4) != 0 )
      *(_DWORD *)(a1 + 12) = v7 | 1;
    *(_QWORD *)(a1 + 64) = a4;
    if ( (a2 & 2) == 0 )
      a5 = 256;
    *(_DWORD *)(a1 + 16) = a5;
    sub_18004D410(pv, a3, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = (LPCWSTR *)(a1 + 56);
    if ( (LPVOID *)(a1 + 56) == pv )
    {
      v10 = pv[0];
    }
    else
    {
      sub_180058D2C((void **)(a1 + 56), pv[0]);
      v10 = 0LL;
    }
    if ( v10 )
      CoTaskMemFree(v10);
    v11 = (WCHAR *)*v9;
    if ( *v9 )
    {
      v12 = 0;
      v13 = -1LL;
      do
        ++v13;
      while ( v11[v13] );
      PathCchRemoveBackslash(v11, v13 + 1);
      FirstFileW = FindFirstFileW(*v9, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( GetFileAttributesExW(*v9, GetFileExInfoStandard, &FindFileData) )
        {
          FileNameW = PathFindFileNameW(*v9);
          v12 = sub_180055790(FindFileData.cFileName, 260LL, (__int64)FileNameW);
          if ( v12 < 0 )
            goto LABEL_25;
          sub_180055790(FindFileData.cAlternateFileName, 14LL, (__int64)FileNameW);
        }
        else
        {
          LastError = GetLastError();
          v12 = LastError;
          if ( LastError > 0 )
            v12 = (unsigned __int16)LastError | 0x80070000;
        }
      }
      else
      {
        FindClose(FirstFileW);
      }
      v17 = v12 == 0;
      if ( v12 < 0 )
      {
LABEL_26:
        if ( v17 && !(unsigned int)sub_18038F508(a1) )
          sub_18038F108(a1, 3LL, &FindFileData);
        return 0LL;
      }
      v12 = sub_18038F108(a1, 2LL, &FindFileData);
LABEL_25:
      v17 = v12 == 0;
      goto LABEL_26;
    }
  }
  return 0LL;
}
