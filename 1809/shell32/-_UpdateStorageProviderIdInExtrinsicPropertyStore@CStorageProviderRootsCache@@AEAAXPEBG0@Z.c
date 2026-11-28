/*
 * XREFs of ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DFA74
 * Callers:
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DCE14 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DEAA8 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD740 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18024448C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D7D18 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 */

void __fastcall CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        Windows::Internal::SyncRootHelpers *a3)
{
  HANDLE FirstFileW; // rax
  unsigned __int16 **v6; // r8
  int v7; // eax
  WCHAR *v8; // rbx
  PROPERTYKEY *v9; // r8
  PROPERTYKEY v10; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h] BYREF
  __int64 v13; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hFindFile; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v15; // [rsp+80h] [rbp-80h] BYREF
  __int64 v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+A0h] [rbp-60h] BYREF

  if ( a2 )
  {
    v13 = 0LL;
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( ResultFromWin32Handle(FirstFileW, &hFindFile) >= 0 )
    {
      FindClose(hFindFile);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      if ( (int)CreateExtrinsicPropertyStore(&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1, &v13) >= 0
        && (*(int (__fastcall **)(__int64, const unsigned __int16 *, _WIN32_FIND_DATAW *, __int64))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             &FindFileData,
             2LL) >= 0 )
      {
        v12 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
               v13,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v12) >= 0 )
        {
          hFindFile = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &hFindFile,
            0LL);
          v7 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
                 a3,
                 (char **)&hFindFile,
                 v6);
          v8 = (WCHAR *)hFindFile;
          if ( v7 >= 0 )
          {
            v15 = 0LL;
            v10 = PKEY_StorageProviderId;
            v16 = 0LL;
            v17 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
            v16 = -1LL;
            v17 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v12, (__int128 *)&v10, &v15) < 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   (const WCHAR **)&v15,
                   v8,
                   -1) != 2 )
            {
              if ( v8 )
              {
                *(_QWORD *)v10.fmtid.Data4 = v8;
                LOWORD(v10.fmtid.Data1) = 31;
                v9 = &v10;
              }
              else
              {
                v11 = 0;
                v9 = (PROPERTYKEY *)&v11;
              }
              if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v12 + 48LL))(
                     v12,
                     &PKEY_StorageProviderId,
                     v9) >= 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          }
          if ( v8 )
            CoTaskMemFree(v8);
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
}
