/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18024177C
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802429DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802449D8 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CDeferredCollectionNotifier@@QEAA@XZ @ 0x180241C04 (--0CDeferredCollectionNotifier@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x1802445D8 (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
        CDeferredCollectionNotifier **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  CDeferredCollectionNotifier *v6; // rax
  int v7; // edi
  CDeferredCollectionNotifier *v8; // rax
  struct IUnknown *v9; // r8
  CDeferredCollectionNotifier *v10; // rbx
  CDeferredCollectionNotifier *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CDeferredCollectionNotifier *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CDeferredCollectionNotifier::CDeferredCollectionNotifier(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v12, (__int64)v8);
    v9 = *a3;
    v10 = v12;
    v7 = CDeferredCollectionNotifier::RuntimeClassInitialize(v12, *a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(CDeferredCollectionNotifier *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
