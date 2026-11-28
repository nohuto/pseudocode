/*
 * XREFs of ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374888
 * Callers:
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374954 (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803747D8 (-TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySo.c)
 */

__int64 __fastcall CSyncRootManagerCache::TryGetCustomStateHandler(
        CSyncRootManagerCache *this,
        const unsigned __int16 **a2,
        struct _GUID *a3,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a4)
{
  int StorageProviderInfo; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IStorageProviderInfo *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v11);
  StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(a2, &v11);
  v8 = StorageProviderInfo;
  if ( StorageProviderInfo >= 0 )
  {
    StorageProviderInfo = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v11 + 152LL))(
                            v11,
                            a3);
    v8 = StorageProviderInfo;
    if ( StorageProviderInfo >= 0 )
    {
      StorageProviderInfo = CStorageProviderRootsCache::TryGetCustomStateHandler((CStorageProviderRootsCache *)a2, a4);
      v8 = StorageProviderInfo;
      if ( StorageProviderInfo >= 0 )
      {
        v8 = 0;
        goto LABEL_9;
      }
      v9 = 2669LL;
    }
    else
    {
      v9 = 2668LL;
    }
  }
  else
  {
    v9 = 2667LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)StorageProviderInfo);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v11);
  return v8;
}
