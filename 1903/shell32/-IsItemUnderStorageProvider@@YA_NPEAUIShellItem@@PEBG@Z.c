/*
 * XREFs of ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1803C3048
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1803C3130 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1804EE1B8 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18007EA6C (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18007EF60 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025C3AC (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803C2F68 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 */

bool __fastcall IsItemUnderStorageProvider(struct IShellItem *a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  bool v4; // zf
  PROPERTYKEY v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  v2 = 0;
  lpString1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v7 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, a1, 8u) >= 0 )
  {
    v6 = PKEY_StorageProviderId;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v7,
                (__int128 *)&v6,
                (LARGE_INTEGER *)&lpString1) >= 0 )
    {
      if ( a2 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &lpString1,
               a2,
               -1) == 2;
      else
        v4 = IsBuiltInStorageProvider(lpString1) == 0;
      v2 = v4;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v2;
}
