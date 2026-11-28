/*
 * XREFs of ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801CCAE8
 * Callers:
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AC700 (-GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x1801AC790 (-GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z.c)
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AD010 (-GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CSettingsManager::ReadSettingsStrings(
        CSettingsManager *this,
        const wchar_t *pszTitleRegkey,
        const wchar_t *pszLinkRegkey,
        wchar_t **ppszTitle,
        wchar_t **ppszLink)
{
  wchar_t *pszStringData; // r14
  wchar_t *v8; // r15
  int v9; // edi
  int v10; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLinkString; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitleString; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t szTempString[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( ppszTitle )
    *ppszTitle = 0LL;
  if ( ppszLink )
    *ppszLink = 0LL;
  memset(&spszTitleString, 0, sizeof(spszTitleString));
  pszStringData = 0LL;
  v8 = 0LL;
  v9 = 0;
  memset(&spszLinkString, 0, sizeof(spszLinkString));
  if ( pszTitleRegkey
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         pszTitleRegkey,
         2u,
         szTempString,
         0x104u) >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszTitleString,
           szTempString,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 < 0 )
      goto LABEL_17;
    pszStringData = spszTitleString._pszStringData;
  }
  if ( pszLinkRegkey
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         pszLinkRegkey,
         2u,
         szTempString,
         0x104u) >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszLinkString,
            szTempString,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = spszLinkString._pszStringData;
    v9 = v10;
  }
  if ( v9 >= 0 )
  {
    if ( ppszTitle )
    {
      memset(&spszTitleString, 0, sizeof(spszTitleString));
      *ppszTitle = pszStringData;
    }
    if ( ppszLink )
    {
      memset(&spszLinkString, 0, sizeof(spszLinkString));
      *ppszLink = v8;
    }
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLinkString);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitleString);
  return (unsigned int)v9;
}
