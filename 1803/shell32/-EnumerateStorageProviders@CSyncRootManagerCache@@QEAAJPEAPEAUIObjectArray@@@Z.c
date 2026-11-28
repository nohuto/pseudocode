/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18004B6C8
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18004BE90 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056260 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180056340 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::EnumerateStorageProviders(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int Instance; // ebx
  const struct _GUID *v5; // rdx
  int v6; // ecx
  char *v7; // rdi
  __int64 (__fastcall *v8)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  int v9; // eax
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  struct IUnknown *v13; // [rsp+20h] [rbp-20h] BYREF
  CEnumerableObjectCollection *v14; // [rsp+28h] [rbp-18h] BYREF

  Instance = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper((CSyncRootManagerCache *)this);
  if ( Instance >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v14);
    Instance = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)&v14);
    if ( Instance >= 0 )
    {
      v7 = 0LL;
      do
      {
        if ( v7 >= this[3].Ptr )
          break;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v13);
        Instance = CStorageProviderRootsCache::GetStorageProviderInfo(
                     *((CStorageProviderRootsCache **)this[2].Ptr + (_QWORD)v7),
                     (struct IStorageProviderInfo **)&v13);
        if ( Instance >= 0 )
        {
          v8 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v14 + 40LL);
          if ( v8 == CEnumerableObjectCollection::AddObject )
            v9 = CEnumerableObjectCollection::AddObject(v14, v13);
          else
            v9 = v8(v14, v13);
          Instance = v9;
        }
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v13);
        ++v7;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
      {
        v10 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v14;
        if ( v10 == CEnumerableObjectCollection::QueryInterface )
          Interface = CEnumerableObjectCollection::QueryInterface(
                        v14,
                        &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                        (void **)a2);
        else
          Interface = v10(v14, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
        Instance = Interface;
      }
    }
    ReleaseSRWLockShared(this + 1);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v14);
  }
  return (unsigned int)Instance;
}
