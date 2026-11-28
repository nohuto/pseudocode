/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionSink@@AAPAUIItemCollection@@AAPAUIUnknown@@@Z @ 0x69AA6ED0
 * Callers:
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z @ 0x69AA91EB (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CDeferredCollectionSink@@QAE@XZ @ 0x69AA72D7 (--0CDeferredCollectionSink@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionSink@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z @ 0x69AA9253 (-RuntimeClassInitialize@CDeferredCollectionSink@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionSink,CDeferredCollectionSink,IItemCollection * &,IUnknown * &>(
        CDeferredCollectionSink **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  void *v5; // eax
  int v6; // esi
  CDeferredCollectionSink *v7; // ebx
  void *v9; // [esp+10h] [ebp-14h] BYREF
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v11 = 0;
  v5 = operator new(0x34u);
  v9 = v5;
  if ( v5 )
  {
    v7 = CDeferredCollectionSink::CDeferredCollectionSink((CDeferredCollectionSink *)v5);
    LOBYTE(v11) = 1;
    v9 = 0;
    v10[0] = (int)v7;
    v6 = CDeferredCollectionSink::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v10);
      *a1 = v7;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(v10);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v9);
  return v6;
}
