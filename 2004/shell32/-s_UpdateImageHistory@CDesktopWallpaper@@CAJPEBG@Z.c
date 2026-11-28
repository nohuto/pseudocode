/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804DCCB0
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804DCAB0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18009EF5C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802130D0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(WCHAR *lpString2)
{
  int v2; // ebx
  unsigned int v4; // r15d
  unsigned int v5; // edi
  const unsigned __int16 *v6; // rsi
  unsigned int i; // edi
  unsigned int v8; // edi
  unsigned __int16 *v9; // r9
  __int64 v10; // rax
  void (__fastcall *bIgnoreCase)(void **); // [rsp+20h] [rbp-E0h]
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v16[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = 0;
  if ( !*lpString2 )
    return 0LL;
  v4 = 0;
  bIgnoreCase = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>;
  `eh vector constructor iterator'(
    (char *)v16,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v5 = 0;
  do
  {
    if ( v5 >= 5 )
      break;
    LODWORD(bIgnoreCase) = v5;
    v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0 )
      {
        v6 = pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal(v6, -1, lpString2, -1, 1) != 2 )
            v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v16[3 * v4++],
                   v6,
                   0xFFFFFFFFFFFFFFFFuLL);
        }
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
      LODWORD(bIgnoreCase) = i;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= 5 )
        break;
      LODWORD(bIgnoreCase) = v8;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v8 )
        {
          v9 = lpString2;
LABEL_26:
          v2 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v9);
          goto LABEL_27;
        }
        v10 = v8 - 1;
        if ( (unsigned int)v10 < v4 )
        {
          v9 = v16[3 * v10];
          goto LABEL_26;
        }
      }
LABEL_27:
      ++v8;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'(
    (char *)v16,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)v2;
}
