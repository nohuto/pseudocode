/*
 * XREFs of ?get_AppointmentInformation@CAddAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1800CF7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::get_AppointmentInformation(
        CAddAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2)
{
  struct Windows::ApplicationModel::Appointments::IAppointment **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::ApplicationModel::Appointments::IAppointment **)((char *)this + 64);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 8);
  *a2 = *v2;
  return 0LL;
}
