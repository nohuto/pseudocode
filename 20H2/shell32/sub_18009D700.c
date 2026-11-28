/*
 * XREFs of sub_18009D700 @ 0x18009D700
 * Callers:
 *     sub_18009D508 @ 0x18009D508 (sub_18009D508.c)
 *     sub_18009D5C8 @ 0x18009D5C8 (sub_18009D5C8.c)
 * Callees:
 *     sub_18007009C @ 0x18007009C (sub_18007009C.c)
 *     sub_180073A48 @ 0x180073A48 (sub_180073A48.c)
 *     sub_18009D844 @ 0x18009D844 (sub_18009D844.c)
 */

__int64 __fastcall sub_18009D700(HMODULE *a1)
{
  HMODULE v2; // rsi
  int v3; // ebx
  PWSTR v5; // rcx
  LPCWSTR pszStr2; // [rsp+40h] [rbp+8h] BYREF
  PWSTR v7; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 )
    *a1 = 0LL;
  v2 = sub_180073A48((LPWSTR *)&pszStr2);
  if ( v2 )
  {
    v3 = 0;
    EnterCriticalSection(&stru_1806D9588);
    if ( !hMem || StrCmpICW(hMem, pszStr2) )
    {
      v3 = sub_18007009C(v2, 1u, &v7);
      if ( v3 >= 0 )
      {
        v3 = sub_18009D844(pszStr2, &v8);
        if ( v3 < 0 )
        {
          v5 = v7;
        }
        else
        {
          LocalFree((HLOCAL)hMem);
          hMem = v8;
          LocalFree(qword_1806D74F0);
          v5 = 0LL;
          qword_1806D74F0 = v7;
        }
        LocalFree(v5);
      }
    }
    LeaveCriticalSection(&stru_1806D9588);
    CoTaskMemFree((LPVOID)pszStr2);
    if ( v3 >= 0 && a1 )
      *a1 = v2;
    else
      FreeLibrary(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
