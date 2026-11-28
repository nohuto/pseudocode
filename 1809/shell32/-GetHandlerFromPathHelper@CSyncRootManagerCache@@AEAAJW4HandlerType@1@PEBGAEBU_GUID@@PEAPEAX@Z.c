/*
 * XREFs of ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18007E1AC
 * Callers:
 *     ?GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z @ 0x18007E0E0 (-GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D9D70 (-GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D9E20 (-GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803DA1E0 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803DAB50 (-GetStorageProviderThumbnailProviderFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18007E26C (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803DA248 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DB9C8 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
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
  __int64 v10; // r14
  int StorageProviderInfo; // eax
  int v13; // eax
  struct IStorageProviderInfo *v15; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  v8 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper((CSyncRootManagerCache *)a1);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v15 = 0LL;
  AcquireSRWLockShared(a1 + 1);
  v10 = 0LL;
  v8 = -2147023728;
  if ( a1[3].Ptr )
  {
    while ( CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
              *((CStorageProviderRootsCache **)a1[2].Ptr + v10),
              a3,
              0LL,
              0LL) )
    {
      if ( (PVOID)++v10 >= a1[3].Ptr )
        goto LABEL_3;
    }
    StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                            *((CStorageProviderRootsCache **)a1[2].Ptr + v10),
                            &v15);
    v9 = v15;
    v8 = StorageProviderInfo;
  }
LABEL_3:
  ReleaseSRWLockShared(a1 + 1);
  if ( v8 >= 0 )
  {
    v8 = -2147418113;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v13 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 144LL))(
                  v9,
                  a4,
                  a5);
          break;
        case 2:
          v13 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 168LL))(
                  v9,
                  a4,
                  a5);
          break;
        case 3:
          v13 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, const unsigned __int16 *, __int64, _QWORD *))(*(_QWORD *)v9 + 192LL))(
                  v9,
                  a3,
                  a4,
                  a5);
          break;
        case 5:
          v13 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 320LL))(
                  v9,
                  a4,
                  a5);
          break;
        default:
          goto LABEL_4;
      }
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 120LL))(
              v9,
              a4,
              a5);
    }
    v8 = v13;
  }
LABEL_4:
  if ( v9 )
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v8;
}
