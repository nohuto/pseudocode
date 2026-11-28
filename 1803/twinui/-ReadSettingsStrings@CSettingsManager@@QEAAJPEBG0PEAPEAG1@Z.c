/*
 * XREFs of ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x180159384
 * Callers:
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013B340 (-GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x18013B3B0 (-GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z.c)
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013BBC0 (-GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6528 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CSettingsManager::ReadSettingsStrings(
        CSettingsManager *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // r15
  int v9; // edi
  __int64 v10; // r9
  __int64 v11; // r9
  int v12; // eax
  unsigned __int16 *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v17 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  v9 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a2
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         a2,
         2u,
         v20,
         0x104u) >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v17,
           (__int64)v20,
           0xFFFFFFFFFFFFFFFFuLL,
           v10);
    if ( v9 < 0 )
      goto LABEL_17;
    v7 = v17;
  }
  if ( a3
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         a3,
         2u,
         v20,
         0x104u) >= 0 )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v14,
            (__int64)v20,
            0xFFFFFFFFFFFFFFFFuLL,
            v11);
    v8 = v14;
    v9 = v12;
  }
  if ( v9 >= 0 )
  {
    if ( a4 )
    {
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      *a4 = v7;
    }
    if ( a5 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a5 = v8;
    }
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v9;
}
