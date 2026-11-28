/*
 * XREFs of ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DE35C
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D7E88 (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DE288 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 *     ?TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x1803DE400 (-TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRo.c)
 */

__int64 __fastcall CSyncRootManagerCache::TryGetCustomStateHandlerForPath(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a4)
{
  CSyncRootManagerCache *v8; // rcx
  int CustomStateHandler; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CStorageProviderRootsCache *v13; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  AcquireSRWLockShared(this + 1);
  if ( CSyncRootManagerCache::TryGetStorageProviderInfoForSyncRoot((CSyncRootManagerCache *)this, a2, &v13)
    && (CustomStateHandler = CSyncRootManagerCache::TryGetCustomStateHandler(v8, (struct _GUID *)v13, a3, a4),
        v10 = CustomStateHandler,
        CustomStateHandler < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA60,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)CustomStateHandler);
  }
  else
  {
    v10 = 0;
  }
  ReleaseSRWLockShared(this + 1);
  return v10;
}
