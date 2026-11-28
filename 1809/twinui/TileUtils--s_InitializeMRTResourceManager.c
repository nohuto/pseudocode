/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x180438A88
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803657C8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800FFC60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18010DF54 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180130A50 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rbx
  int v5; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  __int128 v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0LL;
  v13 = PKEY_AppUserModel_PackageFullName;
  v8 = 0LL;
  v9 = 0LL;
  v14 = 21;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, &v13, &v7) >= 0
    && (v4 = v7) != 0LL
    && *v7
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)&v7,
         (const WCHAR *)L"-",
         -1) != 2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a1 + 40LL))(a1, v4);
  }
  else
  {
    v10 = 0LL;
    v13 = PKEY_AppUserModel_PackageInstallPath;
    v11 = 0LL;
    v12 = 0LL;
    v14 = 15;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, &v13, &v10);
    if ( v5 >= 0 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (char **)&v10,
             (char *)pszPath,
             260LL);
      if ( v5 >= 0 )
      {
        v5 = PathCchAppend(pszPath, 0x104uLL, L"resources.pri");
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a1 + 48LL))(a1, pszPath);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v5;
}
