/*
 * XREFs of ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCObservableObjectFactory@@@Z @ 0x69BC670B
 * Callers:
 *     ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69BC5AA0 (--$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMa.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@QAE@XZ @ 0x69BC6ED1 (--0-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@M.c)
 *     ?AddRef@CObservableObjectFactory@@UAGKXZ @ 0x69BC82C0 (-AddRef@CObservableObjectFactory@@UAGKXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(
        CObservableObjectFactory **this)
{
  int v1; // ebx
  CObservableObjectFactory *v2; // eax
  CObservableObjectFactory *v3; // esi

  v1 = 0;
  *this = 0;
  v2 = (CObservableObjectFactory *)operator new(0x2Cu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>(v2);
  *(_DWORD *)v3 = &CObservableObjectFactory::`vftable';
  *((_DWORD *)v3 + 1) = &CObservableObjectFactory::`vftable'{for `Windows::Internal::Storage::IObservableObjectFactoryStatics'};
  *((_DWORD *)v3 + 2) = &CObservableObjectFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  CObservableObjectFactory::AddRef(v3);
  *this = v3;
  (*(void (__thiscall **)(_DWORD, CObservableObjectFactory *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v1;
}
