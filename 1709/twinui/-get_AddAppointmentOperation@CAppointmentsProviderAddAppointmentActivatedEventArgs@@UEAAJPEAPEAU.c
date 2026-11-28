/*
 * XREFs of ?get_AddAppointmentOperation@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x18018EF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::get_AddAppointmentOperation(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation **ppAddOperation)
{
  return AgileGitPtr::CopyLocal(
           (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase>,
           &GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
           (void **)ppAddOperation);
}
