/*
 * XREFs of ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180416D5C
 * Callers:
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x180416BA0 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C6194 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C6194.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x18043BB40 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18043BE08 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18043BEBC (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall Mtc_GetFullyQualifiedFilePath(
        struct IShellItem2 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int MRTFilePath; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v16; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int128 v19; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+90h] [rbp-70h]
  unsigned int v21; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[4]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int128 v23; // [rsp+A8h] [rbp-58h] BYREF
  int v24; // [rsp+B8h] [rbp-48h]
  __int128 v25; // [rsp+BCh] [rbp-44h]
  int v26; // [rsp+CCh] [rbp-34h]
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, 0LL);
  v24 = 15;
  v23 = PKEY_AppUserModel_PackageInstallPath;
  v26 = 21;
  v25 = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v12, a1, 8u, (__int64)&v23, 2u);
  if ( MRTFilePath >= 0 )
  {
    v9 = 0LL;
    v19 = PKEY_AppUserModel_PackageFullName;
    v10 = 0LL;
    v11 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v20 = 21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v12, &v19, &v16) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      MRTFilePath = GetMRTFilePath(v16, a2, &v9, (enum LS_IMAGE_QUALIFIERS *)v22, &v21);
      if ( MRTFilePath >= 0 )
        goto LABEL_10;
    }
    MRTFilePath = GetFilePathNoMRTProtocol(a2, (unsigned __int16 *)pszPath, v7);
    if ( MRTFilePath >= 0 )
    {
      if ( PathIsRelativeW(pszPath) )
      {
        v13 = 0LL;
        v19 = PKEY_AppUserModel_PackageInstallPath;
        v14 = 0LL;
        v15 = 0LL;
        v20 = 15;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        v14 = -1LL;
        v15 = -1LL;
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v12, &v19, &v13);
        if ( MRTFilePath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
          v10 = -1LL;
          v11 = -1LL;
          MRTFilePath = CombinePaths(v13, (const unsigned __int16 *)pszPath, &v9);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      }
      if ( MRTFilePath >= 0 )
      {
LABEL_10:
        *a3 = v9;
        v9 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
  return (unsigned int)MRTFilePath;
}
