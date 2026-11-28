/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionNotifier@@AAPAUIItemCollection@@$$QAPAUIUnknown@@@Z @ 0x69AA6E22
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69AA71BB (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$CloakedIid@UIAgileObject@@@23@VFtmB.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z @ 0x69AA91EB (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
        CDeferredCollectionNotifier **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // edi
  CDeferredCollectionNotifier *v8; // esi
  void *v10; // [esp+10h] [ebp-14h] BYREF
  CDeferredCollectionNotifier *v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v5 = operator new(0x24u);
  v6 = v5;
  v10 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>(v5);
    *v6 = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAgileObject>'};
    v6[1] = &CDeferredCollectionNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[7] = 0;
    v6[8] = 0;
    v11[0] = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v11, (int)v6);
    v8 = v11[0];
    v10 = 0;
    v7 = CDeferredCollectionNotifier::RuntimeClassInitialize(v11[0], *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, CDeferredCollectionNotifier *))(*(_DWORD *)v8 + 4))(
          *(_DWORD *)(*(_DWORD *)v8 + 4),
          v8);
      *a1 = v8;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v11);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v10);
  return v7;
}
