/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@PAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemSink@@$$QAPAVCObservableItem@@@Z @ 0x69BC6646
 * Callers:
 *     ?SetItem@CObservableItem@@UAGJPAUIItem@@@Z @ 0x69BCBD30 (-SetItem@CObservableItem@@UAGJPAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemEventSink@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69BC6FB3 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemEventSink@@VFtmBase@23@@WRL@Micr.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29 (-GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
        int *a1,
        int *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // edi
  int v7; // ecx
  int v8; // esi
  struct INotificationDispatcher **v10; // [esp+0h] [ebp-28h]
  void *v11; // [esp+14h] [ebp-14h] BYREF
  int v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v13 = 0;
  v4 = operator new(0x24u);
  v5 = v4;
  v11 = v4;
  v12[0] = (int)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemEventSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemEventSink,Microsoft::WRL::FtmBase>(v4);
    *v5 = &CObservableItemSink::`vftable'{for `IItemEventSink'};
    v5[1] = &CObservableItemSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[8] = 0;
    v12[0] = 0;
    LOBYTE(v13) = 2;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v12, (int)v5);
    v7 = *a2;
    v11 = 0;
    v8 = v12[0];
    *(_DWORD *)(v12[0] + 28) = v7 != 0 ? v7 + 28 : 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(v8 + 32));
    v6 = CNotificationDispatcher::GetForCurrentThread(v10);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v12);
      *a1 = v8;
      v6 = 0;
    }
    LOBYTE(v13) = 0;
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(v12);
  }
  else
  {
    v6 = -2147024882;
  }
  v13 = -1;
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v11);
  return v6;
}
