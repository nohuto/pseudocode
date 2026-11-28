/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionSink@@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Z @ 0x1802472AC
 * Callers:
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x18024A21C (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDeferredCollectionSink@@QEAA@XZ @ 0x18024770C (--0CDeferredCollectionSink@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x18024A2B4 (-RuntimeClassInitialize@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionSink,CDeferredCollectionSink,IItemCollection * &,IUnknown * &>(
        CDeferredCollectionSink **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  CDeferredCollectionSink *v6; // rax
  int v7; // ebx
  CDeferredCollectionSink *v8; // rax
  struct IUnknown *v9; // r8
  struct IItemCollection *v10; // rdx
  CDeferredCollectionSink *v11; // rdi
  CDeferredCollectionSink *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CDeferredCollectionSink *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CDeferredCollectionSink::CDeferredCollectionSink(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = CDeferredCollectionSink::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v7 = 0;
      *a1 = v11;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
