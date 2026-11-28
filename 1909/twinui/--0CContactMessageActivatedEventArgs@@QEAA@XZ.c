/*
 * XREFs of ??0CContactMessageActivatedEventArgs@@QEAA@XZ @ 0x1801DADC0
 * Callers:
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801D9A54 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@WRL@Microsoft@@QEAA@XZ @ 0x1801DA87C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@_ea_1801DA87C.c)
 */

CContactMessageActivatedEventArgs *__fastcall CContactMessageActivatedEventArgs::CContactMessageActivatedEventArgs(
        CContactMessageActivatedEventArgs *this)
{
  IUnknown **v2; // rcx
  CContactMessageActivatedEventArgs *result; // rax

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>((CContactMessageActivatedEventArgs *)((char *)this + 16));
  *(_QWORD *)this = &CContactMessageActivatedEventArgs::`vftable';
  *((_QWORD *)this + 2) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::Selector<CActivatedEventArgsBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>>'};
  *((_QWORD *)this + 3) = &CContactMessageActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_QWORD *)this + 4) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 5) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_QWORD *)this + 6) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 18) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>>'};
  *((_QWORD *)this + 19) = &CContactMessageActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IContactActivatedEventArgs'};
  *((_QWORD *)this + 20) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>'};
  Microsoft::WRL::WeakRef::WeakRef((CContactMessageActivatedEventArgs *)((char *)this + 184));
  *((_QWORD *)this + 24) = 0LL;
  result = this;
  *((_QWORD *)this + 25) = 0LL;
  return result;
}
