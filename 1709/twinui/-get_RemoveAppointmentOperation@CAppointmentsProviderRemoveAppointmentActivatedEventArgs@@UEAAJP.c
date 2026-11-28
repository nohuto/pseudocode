/*
 * XREFs of ?get_RemoveAppointmentOperation@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x18018F0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_RemoveAppointmentOperation(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation **ppRemoveOperation)
{
  return AgileGitPtr::CopyLocal(
           (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase>,
           &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
           (void **)ppRemoveOperation);
}
