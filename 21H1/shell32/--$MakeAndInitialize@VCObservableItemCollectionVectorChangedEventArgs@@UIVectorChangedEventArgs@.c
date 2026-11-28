/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AAW4CollectionChange@345@AAI@Details@WRL@Microsoft@@YGJPAPAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AAW4CollectionChange@456@AAI@Z @ 0x69BC6515
 * Callers:
 *     ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UAGJW4CollectionChange@Collections@Foundation@Windows@@IPAPAUIVectorChangedEventArgs@345@@Z @ 0x69BC8BD0 (-CreateVectorChangedEventArgs@CObservableObjectFactory@@UAGJW4CollectionChange@Collections@Found.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x69BC715D (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIVectorChangedEventArgs@Collections@F.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        _DWORD *a1,
        _DWORD *a2,
        int *a3)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // esi
  int v8; // edx
  _DWORD *v9; // eax
  void *v11; // [esp-Ch] [ebp-1Ch]
  void *v12; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v5 = operator new(0x18u);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>(v5);
  v12 = 0;
  *v6 = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
  v6[1] = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v12, (int)v6);
  v8 = *a3;
  v9 = v12;
  v11 = v12;
  *((_DWORD *)v12 + 4) = *a2;
  v9[5] = v8;
  v7 = (*(int (__thiscall **)(_DWORD, void *, GUID *, _DWORD *))*v9)(
         *(_DWORD *)*v9,
         v11,
         &_GUID_575933df_34fe_4480_af15_07691f3d5d9b,
         a1);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v7;
}
