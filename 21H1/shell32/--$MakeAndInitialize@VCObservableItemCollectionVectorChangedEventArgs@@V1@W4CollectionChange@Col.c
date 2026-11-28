/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJPAPAVCObservableItemCollectionVectorChangedEventArgs@@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC6599
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC661F (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collecti_ea_69BC661F.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x69BC715D (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIVectorChangedEventArgs@Collections@F.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3)
{
  int v3; // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  _DWORD *v7; // esi
  int v8; // eax
  void *v10; // [esp-4h] [ebp-18h]
  void *v12; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  *a1 = 0;
  v5 = operator new(0x18u);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>(v5);
  *v6 = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
  v6[1] = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  v12 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v12, (int)v6);
  v7 = v12;
  v10 = v12;
  v8 = *a2;
  *((_DWORD *)v12 + 5) = *a3;
  v7[4] = v8;
  (*(void (__thiscall **)(_DWORD, void *))(*v7 + 4))(*(_DWORD *)(*v7 + 4), v10);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v3;
}
