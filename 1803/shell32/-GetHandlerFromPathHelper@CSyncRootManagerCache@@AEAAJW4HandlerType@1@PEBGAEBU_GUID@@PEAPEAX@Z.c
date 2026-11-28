/*
 * XREFs of ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FA50
 * Callers:
 *     ?GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803707B0 (-GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z @ 0x180370850 (-GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370BA0 (-GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370F20 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803715A0 (-GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004C2E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetHandlerFromPathHelper(
        RTL_SRWLOCK *a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // edi
  struct IStorageProviderInfo *v9; // rbx
  __int64 v10; // r15
  int StorageProviderInfo; // eax
  int v12; // eax
  struct IStorageProviderInfo *v15; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  v8 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(a1);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    v15 = 0LL;
    AcquireSRWLockShared(a1 + 1);
    v10 = 0LL;
    v8 = -2147023728;
    if ( a1[3].Ptr )
    {
      while ( (unsigned int)CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                              *((CStorageProviderRootsCache **)a1[2].Ptr + v10),
                              a3,
                              0LL,
                              0LL) )
      {
        if ( (PVOID)++v10 >= a1[3].Ptr )
          goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
      StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                              *((const unsigned __int16 ***)a1[2].Ptr + v10),
                              &v15);
      v9 = v15;
      v8 = StorageProviderInfo;
    }
LABEL_7:
    ReleaseSRWLockShared(a1 + 1);
    if ( v8 < 0 )
      goto LABEL_19;
    v8 = -2147418113;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 144LL))(
                  v9,
                  a4,
                  a5);
          break;
        case 2:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 168LL))(
                  v9,
                  a4,
                  a5);
          break;
        case 3:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, const unsigned __int16 *, __int64, _QWORD *))(*(_QWORD *)v9 + 192LL))(
                  v9,
                  a3,
                  a4,
                  a5);
          break;
        case 5:
          v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 320LL))(
                  v9,
                  a4,
                  a5);
          break;
        default:
LABEL_19:
          Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
          return (unsigned int)v8;
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 120LL))(
              v9,
              a4,
              a5);
    }
    v8 = v12;
    goto LABEL_19;
  }
  return (unsigned int)v8;
}
