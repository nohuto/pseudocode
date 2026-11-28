/*
 * XREFs of ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z @ 0x1801406A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18013F464 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIContac.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18014328C (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CReplaceAppointmentOperation *__fastcall CReplaceAppointmentOperation::`scalar deleting destructor'(
        CReplaceAppointmentOperation *this,
        char a2)
{
  HSTRING__ *hstring; // rcx
  HSTRING__ *v5; // rcx
  HSTRING__ *v6; // rcx
  Windows::ApplicationModel::Appointments::IAppointment *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spInstanceStartDate);
  hstring = this->_strSourcePackageFamilyName._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  v5 = this->_strAppointmentId._hstring;
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = this->_strItemIdResult._hstring;
  if ( v6 )
    WindowsDeleteString(v6);
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&this->_spAppointmentHostedWindowActivationInfo);
  ptr = this->_spAppointment.ptr_;
  if ( ptr )
  {
    this->_spAppointment.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
