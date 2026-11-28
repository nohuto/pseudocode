/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180056340
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18004B6C8 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180056478 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  _QWORD *v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  v3 = (_QWORD *)((char *)this + 40);
  v4 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
         (char *)this + 40,
         *((int *)this + 7));
  if ( v4 >= 0 )
  {
    v5 = v3[1];
    v4 = 0;
    if ( v5 != v3[3]
      || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                 v3,
                 v5 + 1),
          v4 >= 0) )
    {
      v6 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v6 )
        *v6 = a2;
    }
    if ( v4 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)v4;
}
