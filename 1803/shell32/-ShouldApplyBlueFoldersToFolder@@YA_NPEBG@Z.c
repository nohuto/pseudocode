/*
 * XREFs of ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803EECB8
 * Callers:
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1803EE334 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18014E844 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

_BOOL8 __fastcall ShouldApplyBlueFoldersToFolder(LPCWCH lpString1)
{
  WCHAR *v2; // r11
  __int64 v3; // r10
  __int64 v4; // rcx
  WCHAR *v5; // r8
  char *v6; // rax
  __int64 v7; // rdx
  WCHAR v8; // r9
  WCHAR *v9; // rax
  bool v10; // zf
  bool v11; // bl
  LPCWCH lpString2; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  PWSTR ppszPath; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+48h] [rbp-20h]

  ppszPath = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  lpString2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( lpString1
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath),
        v17 = -1LL,
        v18 = -1LL,
        SHGetKnownFolderPath(&FOLDERID_Profile, 0, 0LL, &ppszPath) >= 0)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &lpString2,
              (__int64 *)&ppszPath) >= 0
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2),
        (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (LPVOID *)&lpString2,
               v14 + 9) >= 0) )
  {
    v2 = (WCHAR *)lpString2;
    v3 = v14;
    v4 = 10LL;
    v5 = (WCHAR *)&lpString2[v14];
    v6 = (char *)((char *)L"\\OneDrive" - (char *)v5);
    do
    {
      v7 = v4 - 1;
      if ( v4 == 1 )
        break;
      v8 = *(WCHAR *)((char *)v5 + (_QWORD)v6);
      if ( !v8 )
        break;
      *v5 = v8;
      --v4;
      ++v5;
    }
    while ( v7 );
    v9 = v5 - 1;
    if ( v4 )
      v9 = v5;
    v14 = v3 + 9;
    *v9 = 0;
    v10 = (PathComparePaths(v2, lpString1) & 0xE) == 0;
  }
  else
  {
    v10 = StrStrIW(lpString1, L"OneDrive") == 0LL;
  }
  v11 = !v10;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v11;
}
