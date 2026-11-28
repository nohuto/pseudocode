/*
 * XREFs of SHELL32_811 @ 0x1802B0580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_810 @ 0x1802B0780 (SHELL32_810.c)
 */

__int64 __fastcall SHELL32_811(_WORD *a1, unsigned int a2)
{
  __int64 v2; // r15
  __int64 result; // rax
  int v5; // esi
  HANDLE FirstFileW; // rbx
  unsigned int v7; // edi
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+290h] [rbp+190h] BYREF

  v2 = a2;
  result = SHELL32_810(0LL, 260, 0LL, 0);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( PathCchAppend(pszPath, 0x104uLL, L"*.*") < 0 )
      return 2147500037LL;
    FirstFileW = FindFirstFileW(pszPath, &FindFileData);
    if ( !Seed )
      Seed = GetTickCount();
    if ( FirstFileW == (HANDLE)-1LL )
      return 2147500037LL;
    v7 = 0;
    do
    {
      if ( FindFileData.cFileName[0] != 46
        || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
      {
        ++v7;
        if ( RtlRandomEx(&Seed) <= 0x7FFFFFFF / v7 )
        {
          v5 = 1;
          PathRemoveFileSpecW(pszPath);
          PathCchAppend(pszPath, 0x104uLL, FindFileData.cFileName);
        }
      }
    }
    while ( FindNextFileW(FirstFileW, &FindFileData) && v7 < 0x64 );
    FindClose(FirstFileW);
    if ( !v5 )
      return 2147500037LL;
    else
      return sub_180055790(a1, v2, (__int64)pszPath);
  }
  return result;
}
