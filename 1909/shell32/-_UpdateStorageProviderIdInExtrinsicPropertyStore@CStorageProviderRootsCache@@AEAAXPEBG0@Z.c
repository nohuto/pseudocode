/*
 * XREFs of ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DE48C
 * Callers:
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DB7A4 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DD3E8 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BFC70 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18024A0D0 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025BA2C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D6838 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 */

void __fastcall CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        Windows::Internal::SyncRootHelpers *a3)
{
  HANDLE FirstFileW; // rax
  unsigned __int16 **v6; // r8
  const char *v7; // r9
  int v8; // eax
  WCHAR *v9; // rbx
  PROPERTYKEY *v10; // r8
  PROPERTYKEY v11; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hFindFile; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v16; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+A0h] [rbp-60h] BYREF

  if ( a2 )
  {
    v14 = 0LL;
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( ResultFromWin32Handle(FirstFileW, &hFindFile) >= 0 )
    {
      FindClose(hFindFile);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( (int)CreateExtrinsicPropertyStore(&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1, &v14) >= 0
        && (*(int (__fastcall **)(__int64, const unsigned __int16 *, _WIN32_FIND_DATAW *, __int64))(*(_QWORD *)v14 + 24LL))(
             v14,
             a2,
             &FindFileData,
             2LL) >= 0 )
      {
        v13 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
               v14,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v13) >= 0 )
        {
          hFindFile = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &hFindFile,
            0LL);
          v8 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
                 a3,
                 (char **)&hFindFile,
                 v6,
                 v7);
          v9 = (WCHAR *)hFindFile;
          if ( v8 >= 0 )
          {
            v16 = 0LL;
            v11 = PKEY_StorageProviderId;
            v17 = 0LL;
            v18 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
            v17 = -1LL;
            v18 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v13, (__int128 *)&v11, &v16) < 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   (const WCHAR **)&v16,
                   v9,
                   -1) != 2 )
            {
              if ( v9 )
              {
                *(_QWORD *)v11.fmtid.Data4 = v9;
                LOWORD(v11.fmtid.Data1) = 31;
                v10 = &v11;
              }
              else
              {
                v12 = 0;
                v10 = (PROPERTYKEY *)&v12;
              }
              if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v13 + 48LL))(
                     v13,
                     &PKEY_StorageProviderId,
                     v10) >= 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          }
          if ( v9 )
            CoTaskMemFree(v9);
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
}
