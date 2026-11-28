/*
 * XREFs of ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180371068
 * Callers:
 *     ?CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18036E8F8 (-CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemProperty.c)
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374954 (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004C2E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetStorageProviderInfoForSyncRoot(
        CSyncRootManagerCache *this,
        const unsigned __int16 *a2,
        struct CStorageProviderRootsCache **a3)
{
  __int64 v3; // rbx
  struct CStorageProviderRootsCache *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = 0LL;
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
        v7 = *a3;
        goto LABEL_6;
      }
    }
    v7 = *(struct CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v3);
    *a3 = v7;
LABEL_6:
    if ( v7 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xABF,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
