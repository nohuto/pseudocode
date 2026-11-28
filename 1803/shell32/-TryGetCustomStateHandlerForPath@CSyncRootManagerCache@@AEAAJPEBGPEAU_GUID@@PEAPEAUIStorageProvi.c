/*
 * XREFs of ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374954
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F6EC (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180371068 (-GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsC.c)
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374888 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 */

__int64 __fastcall CSyncRootManagerCache::TryGetCustomStateHandlerForPath(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a4)
{
  int StorageProviderInfoForSyncRoot; // eax
  CSyncRootManagerCache *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CStorageProviderRootsCache *v14; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  AcquireSRWLockShared(this + 1);
  StorageProviderInfoForSyncRoot = CSyncRootManagerCache::GetStorageProviderInfoForSyncRoot(
                                     (CSyncRootManagerCache *)this,
                                     a2,
                                     &v14);
  v10 = StorageProviderInfoForSyncRoot;
  if ( StorageProviderInfoForSyncRoot >= 0 )
  {
    StorageProviderInfoForSyncRoot = CSyncRootManagerCache::TryGetCustomStateHandler(
                                       v9,
                                       (const unsigned __int16 **)v14,
                                       a3,
                                       a4);
    v10 = StorageProviderInfoForSyncRoot;
    if ( StorageProviderInfoForSyncRoot >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 2658LL;
  }
  else
  {
    v11 = 2657LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)StorageProviderInfoForSyncRoot);
LABEL_7:
  ReleaseSRWLockShared(this + 1);
  return v10;
}
