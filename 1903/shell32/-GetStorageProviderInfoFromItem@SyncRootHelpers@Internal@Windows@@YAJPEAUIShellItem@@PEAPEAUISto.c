/*
 * XREFs of ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803D9750
 * Callers:
 *     ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1803C01C4 (-FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803C19E0 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803D9120 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803F93CC (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FE7C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180024E94 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(
        struct IShellItem *this,
        struct IShellItem *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4)
{
  int FileSystemOrPlaceholderPath; // ebx
  void *v9; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]

  if ( a2 )
    a2->lpVtbl = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(this, &v10);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v9);
    FileSystemOrPlaceholderPath = CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v9);
    if ( FileSystemOrPlaceholderPath >= 0 )
      FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, struct IShellItem *, struct IStorageProviderInfo **, _QWORD))(*(_QWORD *)v9 + 32LL))(
                                      v9,
                                      v10,
                                      a2,
                                      a3,
                                      0LL);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
