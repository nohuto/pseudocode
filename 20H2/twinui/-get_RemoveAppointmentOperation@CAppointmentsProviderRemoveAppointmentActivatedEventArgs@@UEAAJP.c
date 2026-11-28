/*
 * XREFs of ?get_RemoveAppointmentOperation@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x18014AD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_RemoveAppointmentOperation(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation **a2)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)this + 24);
  if ( *(_QWORD *)v2 )
    return Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537, (void **)a2);
  *a2 = 0LL;
  return 2147942487LL;
}
