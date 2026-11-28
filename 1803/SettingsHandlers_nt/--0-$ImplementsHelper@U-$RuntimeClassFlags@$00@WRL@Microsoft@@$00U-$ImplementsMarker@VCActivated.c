/*
 * XREFs of ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180072A48
 * Callers:
 *     ??0?$Implements@VCActivatedEventArgsBase@@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@345@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180072A30 (--0-$Implements@VCActivatedEventArgsBase@@UIApplicationViewActivatedEventArgs@Activation@Applica.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??0IUnknown@@QEAA@XZ @ 0x180013D10 (--0IUnknown@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800213F0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18008FB84 (--0srwlock@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>(
        __int64 a1)
{
  __int64 v2; // rdx

  IUnknown::IUnknown((IUnknown *)a1);
  IUnknown::IUnknown((IUnknown *)(a1 + 8));
  IUnknown::IUnknown((IUnknown *)(a1 + 16));
  IUnknown::IUnknown((IUnknown *)(a1 + 24));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>((Microsoft::WRL::FtmBase *)(a1 + 32));
  *(_QWORD *)a1 = &CActivatedEventArgsBase::`vftable';
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 8) = &CActivatedEventArgsBase::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *(_QWORD *)(a1 + 16) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 24) = &CActivatedEventArgsWithViewIdBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *(_QWORD *)(a1 + 32) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)(a1 + 80));
  *(_DWORD *)(a1 + 88) = v2;
  *(_WORD *)(a1 + 92) = v2;
  *(_BYTE *)(a1 + 94) = 1;
  *(_QWORD *)(a1 + 96) = v2;
  *(_BYTE *)(a1 + 104) = v2;
  wil::srwlock::srwlock((wil::srwlock *)(a1 + 112));
  IUnknown::IUnknown((IUnknown *)(a1 + 120));
  IUnknown::IUnknown((IUnknown *)(a1 + 128));
  IUnknown::IUnknown((IUnknown *)(a1 + 136));
  return a1;
}
