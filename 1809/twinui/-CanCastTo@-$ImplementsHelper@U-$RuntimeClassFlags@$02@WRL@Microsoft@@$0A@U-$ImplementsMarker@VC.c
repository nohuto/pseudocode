/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@89Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011FD14
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x18011B86C (--$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArg.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180123450.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIActivatedEventArgsInternal@Activation@ApplicationModel@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800FAC5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UIInitial.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011F998 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18011F998.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int CanCastTo; // r9d
  _QWORD *v8; // r8
  __int64 v9; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e);
  CanCastTo = 0;
  if ( IsEqualGUID )
  {
    *v6 = a1;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c) )
      *v8 = v9;
    else
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>::CanCastTo(
                    v9 + 8,
                    a2);
    if ( CanCastTo == -2147467262 )
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>::CanCastTo(
                             a1 + 128,
                             a2);
  }
  return CanCastTo;
}
