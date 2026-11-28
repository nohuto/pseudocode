/*
 * XREFs of ??0CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@QEAA@XZ @ 0x18013FC5C
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x18013E178 (--$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEven.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@WRL@Microsoft@@QEAA@XZ @ 0x18013F4D8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@_ea_18013F4D8.c)
 */

CAppointmentsProviderReplaceAppointmentActivatedEventArgs *__fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::CAppointmentsProviderReplaceAppointmentActivatedEventArgs(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this)
{
  IUnknown **v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>((CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)this + 16));
  *(_QWORD *)this = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable';
  *((_QWORD *)this + 2) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::Selector<CActivatedEventArgsBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>>'};
  *((_QWORD *)this + 3) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_QWORD *)this + 4) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 5) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_QWORD *)this + 6) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 18) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>>'};
  *((_QWORD *)this + 19) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs'};
  *((_QWORD *)this + 20) = &CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>'};
  Microsoft::WRL::WeakRef::WeakRef((CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)this + 184));
  return this;
}
