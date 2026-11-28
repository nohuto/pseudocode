/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x180421538
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804217A8 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180008DE8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180009240 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1800852DC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180118850 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdx
  __int64 v3; // rax
  __int64 v4[2]; // [rsp+30h] [rbp-89h] BYREF
  PROPERTYKEY v5; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v6; // [rsp+60h] [rbp-59h] BYREF
  __int64 v7; // [rsp+68h] [rbp-51h]
  __int64 v8; // [rsp+70h] [rbp-49h]
  __int128 v9; // [rsp+80h] [rbp-39h] BYREF
  int v10; // [rsp+90h] [rbp-29h]
  PROPERTYKEY v11; // [rsp+94h] [rbp-25h]
  __int128 v12; // [rsp+A8h] [rbp-11h]
  int v13; // [rsp+B8h] [rbp-1h]
  __int128 v14; // [rsp+BCh] [rbp+3h]
  int v15; // [rsp+CCh] [rbp+13h]
  __int128 v16; // [rsp+D0h] [rbp+17h]
  int v17; // [rsp+E0h] [rbp+27h]

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v9 = PKEY_Tile_LongDisplayName;
  v10 = 11;
  v11 = PKEY_ItemNameDisplay;
  v13 = 2;
  v12 = PKEY_Software_Publisher;
  v15 = 21;
  v17 = 17;
  v14 = PKEY_AppUserModel_PackageFullName;
  v4[0] = 0LL;
  v16 = PKEY_AppUserModel_PackageFamilyName;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v4, v1, 1u, (__int64)&v9, 5u) >= 0 )
  {
    v5.pid = 11;
    v5.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)v4,
                (__int128 *)&v5,
                (unsigned __int16 **)this + 13) < 0 )
    {
      v5 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        (__int64)v4,
        (__int128 *)&v5,
        (unsigned __int16 **)this + 13);
    }
    v6 = 0LL;
    v5.fmtid = (GUID)PKEY_Software_Publisher;
    v7 = 0LL;
    v8 = 0LL;
    v5.pid = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)v4, (__int128 *)&v5, &v6) >= 0 )
    {
      v3 = v7;
      if ( v7 == -1 )
      {
        if ( v6 )
        {
          v3 = -1LL;
          do
            ++v3;
          while ( v6[v3] );
        }
        else
        {
          v3 = 0LL;
        }
        v7 = v3;
      }
      if ( v3 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 128,
          (__int64 *)&v6);
    }
    v5.pid = 21;
    v5.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      (__int64)v4,
      (__int128 *)&v5,
      (unsigned __int16 **)this + 22);
    v5.pid = 17;
    v5.fmtid = (GUID)PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      (__int64)v4,
      (__int128 *)&v5,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v4);
}
