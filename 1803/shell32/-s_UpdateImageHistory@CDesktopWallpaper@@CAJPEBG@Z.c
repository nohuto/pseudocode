/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180440DFC
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180440C30 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180094E28 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015F03C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(WCHAR *lpString2)
{
  int v2; // ebx
  unsigned int v4; // r15d
  unsigned int v5; // edi
  unsigned int i; // edi
  unsigned int v7; // edi
  unsigned __int16 *v8; // r9
  __int64 v9; // rax
  BOOL bIgnoreCase[2]; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v15[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR ValueName[264]; // [rsp+D8h] [rbp-30h] BYREF

  v2 = 0;
  if ( !*lpString2 )
    return 0LL;
  v4 = 0;
  `vector constructor iterator'(
    (PiiSafeKnownFolder *)v15,
    24LL,
    5LL,
    (IconGridItem *(__fastcall *)(IconGridItem *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v5 = 0;
  do
  {
    if ( v5 >= 5 )
      break;
    bIgnoreCase[0] = v5;
    v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0
        && PathFileExistsW(pszPath)
        && CompareStringOrdinal(pszPath, -1, lpString2, -1, 1) != 2 )
      {
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v15[3 * (int)v4++],
               (__int64)pszPath,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    ++v5;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      bIgnoreCase[0] = i;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 5 )
        break;
      bIgnoreCase[0] = v7;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v7 )
        {
          v8 = lpString2;
LABEL_26:
          v2 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v8);
          goto LABEL_27;
        }
        v9 = v7 - 1;
        if ( (unsigned int)v9 < v4 )
        {
          v8 = v15[3 * v9];
          goto LABEL_26;
        }
      }
LABEL_27:
      ++v7;
    }
    while ( v2 >= 0 );
  }
  `vector destructor iterator'(
    (char *)v15,
    24LL,
    5LL,
    (void (__fastcall *)(IconGridItem *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)v2;
}
