/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1803EE6F0
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803EE960 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180095F30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801540AC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801540AC.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  _QWORD v5[2]; // [rsp+30h] [rbp-89h] BYREF
  PROPERTYKEY v6; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v7; // [rsp+60h] [rbp-59h] BYREF
  __int64 v8; // [rsp+68h] [rbp-51h]
  __int64 v9; // [rsp+70h] [rbp-49h]
  __int128 v10; // [rsp+80h] [rbp-39h] BYREF
  int v11; // [rsp+90h] [rbp-29h]
  PROPERTYKEY v12; // [rsp+94h] [rbp-25h]
  __int128 v13; // [rsp+A8h] [rbp-11h]
  int v14; // [rsp+B8h] [rbp-1h]
  __int128 v15; // [rsp+BCh] [rbp+3h]
  int v16; // [rsp+CCh] [rbp+13h]
  __int128 v17; // [rsp+D0h] [rbp+17h]
  int v18; // [rsp+E0h] [rbp+27h]

  v11 = 11;
  v10 = PKEY_Tile_LongDisplayName;
  v12 = PKEY_ItemNameDisplay;
  v14 = 2;
  v16 = 21;
  v13 = PKEY_Software_Publisher;
  v18 = 17;
  v15 = PKEY_AppUserModel_PackageFullName;
  v17 = PKEY_AppUserModel_PackageFamilyName;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v5, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)v5,
              *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12),
              1u,
              (__int64)&v10,
              5u) >= 0 )
  {
    v6.pid = 11;
    v6.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                v5,
                (__int128 *)&v6,
                (unsigned __int16 **)this + 13) < 0 )
    {
      v6 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        v5,
        (__int128 *)&v6,
        (unsigned __int16 **)this + 13);
    }
    v7 = 0LL;
    v6.fmtid = (GUID)PKEY_Software_Publisher;
    v8 = 0LL;
    v9 = 0LL;
    v6.pid = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v5, (__int128 *)&v6, &v7) >= 0 )
    {
      v4 = v8;
      if ( v8 == -1 )
      {
        if ( v7 )
        {
          v4 = -1LL;
          do
            ++v4;
          while ( v7[v4] );
        }
        else
        {
          v4 = 0LL;
        }
        v8 = v4;
      }
      if ( v4 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (_QWORD *)this + 16,
          (__int64 *)&v7,
          v2,
          v3);
    }
    v6.pid = 21;
    v6.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v5,
      (__int128 *)&v6,
      (unsigned __int16 **)this + 22);
    v6.pid = 17;
    v6.fmtid = (GUID)PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v5,
      (__int128 *)&v6,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v5);
}
