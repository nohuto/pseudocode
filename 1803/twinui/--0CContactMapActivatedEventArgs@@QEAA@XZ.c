/*
 * XREFs of ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x18016812C
 * Callers:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x180166DEC (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@WRL@Microsoft@@QEAA@XZ @ 0x180167C4C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@_ea_180167C4C.c)
 */

CContactMapActivatedEventArgs *__fastcall CContactMapActivatedEventArgs::CContactMapActivatedEventArgs(
        CContactMapActivatedEventArgs *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>((CContactMapActivatedEventArgs *)((char *)this + 16));
  *(_QWORD *)this = &CContactMapActivatedEventArgs::`vftable';
  *((_QWORD *)this + 2) = &CContactMapActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::Selector<CActivatedEventArgsBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>>'};
  *((_QWORD *)this + 3) = &CContactMapActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_QWORD *)this + 4) = &CContactMapActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 5) = &CContactMapActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_QWORD *)this + 6) = &CContactMapActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 17) = &CContactMapActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>>'};
  *((_QWORD *)this + 18) = &CContactMapActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IContactActivatedEventArgs'};
  *((_QWORD *)this + 19) = &CContactMapActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>'};
  Microsoft::WRL::WeakRef::WeakRef((CContactMapActivatedEventArgs *)((char *)this + 176));
  *((_QWORD *)this + 23) = 0LL;
  return this;
}
