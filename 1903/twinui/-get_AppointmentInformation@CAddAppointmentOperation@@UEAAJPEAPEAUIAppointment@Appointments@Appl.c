/*
 * XREFs of ?get_AppointmentInformation@CAddAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180147120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::get_AppointmentInformation(
        CReplaceAppointmentOperation *this,
        Windows::ApplicationModel::Appointments::IAppointment **ppAppointment)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment> *p_spAppointment; // rbx

  *ppAppointment = 0LL;
  p_spAppointment = &this->_spAppointment;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spAppointment);
  *ppAppointment = p_spAppointment->ptr_;
  return 0LL;
}
