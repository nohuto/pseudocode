/*
 * XREFs of ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803C19E0
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BFB20 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803BFDE0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x1803BFEC0 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x1803BFFD0 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FE7C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803D9750 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

bool __fastcall CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(
        CSyncRootCommandStateBase *this,
        struct IShellItemArray *a2)
{
  bool v2; // di
  unsigned __int16 **v4; // r9
  struct IShellItemVtbl *lpVtbl; // rbx
  void *v6; // rbx
  struct IShellItemVtbl *v7; // rcx
  enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *v9; // [rsp+20h] [rbp-39h]
  struct IShellItem v10; // [rsp+30h] [rbp-29h] BYREF
  void *v11; // [rsp+38h] [rbp-21h] BYREF
  struct IShellItem *v12; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h] BYREF
  __int64 v14; // [rsp+50h] [rbp-9h]
  __int64 v15; // [rsp+58h] [rbp-1h]
  struct IStorageProviderInfo *v16; // [rsp+60h] [rbp+7h] BYREF
  __int64 v17; // [rsp+68h] [rbp+Fh]
  __int64 v18; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]

  v2 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
  if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
         a2,
         0LL,
         &v12) >= 0 )
  {
    v10.lpVtbl = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(v12, &v10, &v16, v4, v9) >= 0 )
    {
      lpVtbl = v10.lpVtbl;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      if ( (*((int (__fastcall **)(struct IShellItemVtbl *, __int64 *))lpVtbl->QueryInterface + 3))(lpVtbl, &v13) >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
        if ( (int)CSyncRootManager_CreateInstance(&GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &v11) >= 0 )
        {
          v6 = v11;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          v2 = (*(int (__fastcall **)(void *, __int64, struct IStorageProviderInfo *, __int64 *))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 v13,
                 v16,
                 &v19) >= 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v7 = v10.lpVtbl;
    if ( v10.lpVtbl )
    {
      v10.lpVtbl = 0LL;
      (*((void (__fastcall **)(struct IShellItemVtbl *))v7->QueryInterface + 2))(v7);
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
  return v2;
}
