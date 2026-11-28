/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x180420228
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180359E74 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180008DE8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(__int64 a1, __int64 a2)
{
  LPCWCH v4; // rbx
  __int64 v5; // rax
  int v6; // ebx
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+70h] [rbp-90h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  lpString1 = 0LL;
  v14 = PKEY_AppUserModel_PackageFullName;
  *(_QWORD *)cchCount1 = 0LL;
  v10 = 0LL;
  v15 = 21;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  *(_QWORD *)cchCount1 = -1LL;
  v10 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a2,
              &v14,
              (unsigned __int16 **)&lpString1) < 0 )
    goto LABEL_9;
  v4 = lpString1;
  if ( !lpString1 || !*lpString1 )
    goto LABEL_9;
  LODWORD(v5) = cchCount1[0];
  if ( *(_QWORD *)cchCount1 == -1LL )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( lpString1[v5] );
  }
  if ( CompareStringOrdinal(lpString1, v5, L"-", -1, 0) != 2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH))(*(_QWORD *)a1 + 40LL))(a1, v4);
  }
  else
  {
LABEL_9:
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)v6;
}
