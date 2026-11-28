/*
 * XREFs of ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDC38
 * Callers:
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDD0C (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D8CD8 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDB64 (-TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySo.c)
 */

__int64 __fastcall CSyncRootManagerCache::TryGetCustomStateHandler(
        CSyncRootManagerCache *this,
        struct _GUID *a2,
        struct _GUID *a3,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a4)
{
  int StorageProviderInfo; // eax
  struct IStorageProviderInfo *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  struct IStorageProviderInfo *v12; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  v12 = 0LL;
  StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(a2, &v12);
  v8 = v12;
  v9 = StorageProviderInfo;
  if ( StorageProviderInfo < 0 )
  {
    v10 = 2667LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)StorageProviderInfo);
    goto LABEL_9;
  }
  StorageProviderInfo = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v12 + 152LL))(
                          v12,
                          a3);
  v9 = StorageProviderInfo;
  if ( StorageProviderInfo < 0 )
  {
    v10 = 2668LL;
    goto LABEL_7;
  }
  StorageProviderInfo = CStorageProviderRootsCache::TryGetCustomStateHandler((CStorageProviderRootsCache *)a2, a4);
  v9 = StorageProviderInfo;
  if ( StorageProviderInfo < 0 )
  {
    v10 = 2669LL;
    goto LABEL_7;
  }
  v9 = 0;
LABEL_9:
  if ( v8 )
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
