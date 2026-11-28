/*
 * XREFs of ?TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x1803DDDB0
 * Callers:
 *     ?TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDA94 (-TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPrope.c)
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDD0C (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
 * Callees:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA364 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 */

bool __fastcall CSyncRootManagerCache::TryGetStorageProviderInfoForSyncRoot(
        CSyncRootManagerCache *this,
        const unsigned __int16 *a2,
        struct CStorageProviderRootsCache **a3)
{
  __int64 v3; // rbx
  struct CStorageProviderRootsCache *v4; // rax

  *a3 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    while ( (unsigned int)CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                            *(CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v3),
                            a2,
                            0LL,
                            0LL) )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 3) )
      {
        v4 = *a3;
        return v4 != 0LL;
      }
    }
    v4 = *(struct CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v3);
    *a3 = v4;
  }
  return v4 != 0LL;
}
