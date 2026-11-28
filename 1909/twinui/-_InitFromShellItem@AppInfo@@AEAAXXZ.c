/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x180453808
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180453A80 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011AAE4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C6194 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C6194.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 v2; // rax
  _QWORD v3[2]; // [rsp+30h] [rbp-89h] BYREF
  PROPERTYKEY v4; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v5; // [rsp+60h] [rbp-59h] BYREF
  __int64 v6; // [rsp+68h] [rbp-51h]
  __int64 v7; // [rsp+70h] [rbp-49h]
  __int128 v8; // [rsp+80h] [rbp-39h] BYREF
  int v9; // [rsp+90h] [rbp-29h]
  PROPERTYKEY v10; // [rsp+94h] [rbp-25h]
  __int128 v11; // [rsp+A8h] [rbp-11h]
  int v12; // [rsp+B8h] [rbp-1h]
  __int128 v13; // [rsp+BCh] [rbp+3h]
  int v14; // [rsp+CCh] [rbp+13h]
  __int128 v15; // [rsp+D0h] [rbp+17h]
  int v16; // [rsp+E0h] [rbp+27h]

  v9 = 11;
  v8 = PKEY_Tile_LongDisplayName;
  v10 = PKEY_ItemNameDisplay;
  v12 = 2;
  v14 = 21;
  v11 = PKEY_Software_Publisher;
  v16 = 17;
  v13 = PKEY_AppUserModel_PackageFullName;
  v15 = PKEY_AppUserModel_PackageFamilyName;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v3, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)v3,
              *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12),
              1u,
              (__int64)&v8,
              5u) >= 0 )
  {
    v4.pid = 11;
    v4.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                v3,
                (__int128 *)&v4,
                (unsigned __int16 **)this + 13) < 0 )
    {
      v4 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        v3,
        (__int128 *)&v4,
        (unsigned __int16 **)this + 13);
    }
    v5 = 0LL;
    v4.fmtid = (GUID)PKEY_Software_Publisher;
    v6 = 0LL;
    v7 = 0LL;
    v4.pid = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v3, (__int128 *)&v4, &v5) >= 0 )
    {
      v2 = v6;
      if ( v6 == -1 )
      {
        if ( v5 )
        {
          v2 = -1LL;
          do
            ++v2;
          while ( v5[v2] );
        }
        else
        {
          v2 = 0LL;
        }
        v6 = v2;
      }
      if ( v2 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 128,
          (__int64 *)&v5);
    }
    v4.pid = 21;
    v4.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v3,
      (__int128 *)&v4,
      (unsigned __int16 **)this + 22);
    v4.pid = 17;
    v4.fmtid = (GUID)PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v3,
      (__int128 *)&v4,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v3);
}
