/*
 * XREFs of ?get_ReplaceAppointmentOperation@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x180147310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::get_ReplaceAppointmentOperation(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **ppReplaceOperation)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (Microsoft::WRL::AgileRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>;
  if ( v2->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             v2,
             &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
             (void **)ppReplaceOperation);
  *ppReplaceOperation = 0LL;
  return 2147942487LL;
}
