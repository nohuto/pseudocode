/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180040030
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18003FFF0 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x180040274 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18004CD04 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D8CD8 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::EnumerateStorageProviders(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int v4; // edi
  const struct _GUID *v5; // rdx
  int v6; // ecx
  PVOID v7; // rsi
  CStorageProviderRootsCache **Ptr; // rcx
  int StorageProviderInfo; // eax
  struct IStorageProviderInfo *v11; // rbx
  void *v12; // [rsp+20h] [rbp-48h] BYREF
  struct IStorageProviderInfo *v13; // [rsp+28h] [rbp-40h] BYREF

  v4 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper((CSyncRootManagerCache *)this);
  if ( v4 >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
    v4 = CEnumerableObjectCollection::CreateInstance(v6, v5, &v12);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      do
      {
        if ( v7 >= this[3].Ptr )
          break;
        Ptr = (CStorageProviderRootsCache **)this[2].Ptr;
        v13 = 0LL;
        StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(Ptr[(_QWORD)v7], &v13);
        v11 = v13;
        v4 = StorageProviderInfo;
        if ( StorageProviderInfo >= 0 )
          v4 = (*(__int64 (__fastcall **)(void *, struct IStorageProviderInfo *))(*(_QWORD *)v12 + 40LL))(v12, v13);
        if ( v11 )
          (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v11 + 16LL))(v11);
        v7 = (char *)v7 + 1;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v12)(
               v12,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               a2);
    }
    ReleaseSRWLockShared(this + 1);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v4;
}
