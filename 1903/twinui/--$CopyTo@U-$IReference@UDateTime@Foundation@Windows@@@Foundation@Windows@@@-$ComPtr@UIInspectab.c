/*
 * XREFs of ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z @ 0x18013CAE4
 * Callers:
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180144EC8 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18014506C (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@App_ea_18014506C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
        Microsoft::WRL::ComPtr<IInspectable> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::DateTime> > > ptr,
        void **a3)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)ptr.ptr_);
  return ((__int64 (__fastcall *)(IInspectable *, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::DateTime> > *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_5541d8a7_497c_5aa4_86fc_7713adbf2a2c,
           ptr.ptr_);
}
