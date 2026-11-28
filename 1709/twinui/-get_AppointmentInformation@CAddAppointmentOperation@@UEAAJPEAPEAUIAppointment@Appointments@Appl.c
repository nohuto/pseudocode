/*
 * XREFs of ?get_AppointmentInformation@CAddAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18018EFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::get_AppointmentInformation(
        CReplaceAppointmentOperation *this,
        Windows::ApplicationModel::Appointments::IAppointment **ppAppointment)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment> *p_spAppointment; // rbx

  *ppAppointment = 0LL;
  p_spAppointment = &this->_spAppointment;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spAppointment);
  *ppAppointment = p_spAppointment->ptr_;
  return 0LL;
}
