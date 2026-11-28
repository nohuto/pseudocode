/*
 * XREFs of ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x18035CAD0
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x18035AE40 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x18035B0A0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x18035B180 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x18035B290 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18009B978 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180371104 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

bool __fastcall CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(
        CSyncRootCommandStateBase *this,
        struct IShellItemArray *a2)
{
  bool v2; // di
  unsigned __int16 **v4; // r9
  struct IShellItemVtbl *lpVtbl; // rbx
  void *v6; // rbx
  enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *v8; // [rsp+28h] [rbp-29h]
  void *v9; // [rsp+38h] [rbp-19h] BYREF
  struct IShellItem v10; // [rsp+40h] [rbp-11h] BYREF
  struct IShellItem *v11; // [rsp+48h] [rbp-9h] BYREF
  __int64 v12; // [rsp+50h] [rbp-1h] BYREF
  __int64 v13; // [rsp+58h] [rbp+7h]
  __int64 v14; // [rsp+60h] [rbp+Fh]
  struct IStorageProviderInfo *v15; // [rsp+68h] [rbp+17h] BYREF
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v2 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
         a2,
         0LL,
         &v11) >= 0 )
  {
    v10.lpVtbl = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v10);
    if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(v11, &v10, &v15, v4, v8) >= 0 )
    {
      lpVtbl = v10.lpVtbl;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      if ( (*((int (__fastcall **)(struct IShellItemVtbl *, __int64 *))lpVtbl->QueryInterface + 3))(lpVtbl, &v12) >= 0 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        if ( (int)CSyncRootManager_CreateInstance(&GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &v9) >= 0 )
        {
          v6 = v9;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          v2 = (*(int (__fastcall **)(void *, __int64, struct IStorageProviderInfo *, __int64 *))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 v12,
                 v15,
                 &v18) >= 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  return v2;
}
