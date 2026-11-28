/*
 * XREFs of ?get_RemoveAppointmentOperation@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x1801472E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_RemoveAppointmentOperation(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation **ppRemoveOperation)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (Microsoft::WRL::AgileRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>;
  if ( v2->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             v2,
             &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
             (void **)ppRemoveOperation);
  *ppRemoveOperation = 0LL;
  return 2147942487LL;
}
