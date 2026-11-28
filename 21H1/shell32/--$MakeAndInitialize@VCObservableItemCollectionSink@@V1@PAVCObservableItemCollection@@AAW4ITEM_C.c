/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemCollectionSink@@$$QAPAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x69BC6450
 * Callers:
 *     ?SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@Z @ 0x69BCBE40 (-SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@.c)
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
 *     ??0CObservableItemCollectionSink@@QAE@XZ @ 0x69BC73A6 (--0CObservableItemCollectionSink@@QAE@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29 (-GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
        int *a1,
        int *a2,
        int *a3)
{
  void *v5; // eax
  int v6; // edi
  CObservableItemCollectionSink *v7; // eax
  int v8; // ecx
  int v9; // esi
  int v10; // edx
  struct INotificationDispatcher **v12; // [esp+0h] [ebp-28h]
  void *v13; // [esp+14h] [ebp-14h] BYREF
  int v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v15 = 0;
  v5 = operator new(0x44u);
  v13 = v5;
  v14[0] = (int)v5;
  if ( v5 )
  {
    v7 = CObservableItemCollectionSink::CObservableItemCollectionSink((CObservableItemCollectionSink *)v5);
    v14[0] = 0;
    LOBYTE(v15) = 2;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v14, (int)v7);
    v8 = *a2;
    v9 = v14[0];
    v13 = 0;
    v10 = *a3;
    *(_DWORD *)(v14[0] + 64) = *a3;
    *(_BYTE *)(v9 + 61) = (v10 & 1) == 0;
    *(_DWORD *)(v9 + 28) = v8 != 0 ? v8 + 40 : 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(v9 + 32));
    v6 = CNotificationDispatcher::GetForCurrentThread(v12);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v14);
      *a1 = v9;
      v6 = 0;
    }
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(v14);
  }
  else
  {
    v6 = -2147024882;
  }
  v15 = -1;
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v13);
  return v6;
}
