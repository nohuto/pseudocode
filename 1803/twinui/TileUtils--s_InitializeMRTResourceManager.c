/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x1803ED564
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180304198 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800B7A30 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rbx
  char v5; // al
  int v6; // ebx
  unsigned __int16 *v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = 0LL;
  v14 = PKEY_AppUserModel_PackageFullName;
  v9 = 0LL;
  v10 = 0LL;
  v15 = 21;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, &v14, &v8) < 0 )
    goto LABEL_8;
  v4 = v8;
  if ( !v8 || (v5 = 1, !*v8) )
    v5 = 0;
  if ( !v5
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)&v8,
         (const WCHAR *)L"-",
         -1) == 2 )
  {
LABEL_8:
    v11 = 0LL;
    v14 = PKEY_AppUserModel_PackageInstallPath;
    v12 = 0LL;
    v13 = 0LL;
    v15 = 15;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, &v14, &v11);
    if ( v6 >= 0 )
    {
      if ( v11 )
      {
        v6 = StringCchCopyW((char *)pszPath, 260LL, (char *)v11);
      }
      else
      {
        pszPath[0] = 0;
        v6 = -2147023728;
      }
      if ( v6 >= 0 )
      {
        v6 = PathCchAppend(pszPath, 0x104uLL, L"resources.pri");
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a1 + 48LL))(a1, pszPath);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a1 + 40LL))(a1, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)v6;
}
