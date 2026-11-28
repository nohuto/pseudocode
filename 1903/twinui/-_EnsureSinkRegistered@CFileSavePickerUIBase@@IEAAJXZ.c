/*
 * XREFs of ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ @ 0x18032D458
 * Callers:
 *     ?add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18032D4E0 (-add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU-$ITypedEventHandler@PEAVFileSavePickerUI@P.c)
 *     ?add_TargetFileRequested@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18032D610 (-add_TargetFileRequested@CFileSavePickerUIBase@@UEAAJPEAU-$ITypedEventHandler@PEAVFileSavePicker.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803254E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::_EnsureSinkRegistered(CFileSavePickerUIBase *this)
{
  int v2; // ebx
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_fSinkRegistered )
  {
    return 0;
  }
  else
  {
    spView.ptr_ = 0LL;
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
           &this->_wpView,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
    if ( v2 >= 0 )
    {
      v2 = spView.ptr_->SetFileSavePickerEventSink(
             spView.ptr_,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >);
      if ( v2 >= 0 )
        this->_fSinkRegistered = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  }
  return (unsigned int)v2;
}
