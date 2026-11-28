/*
 * XREFs of ??_G?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAPEAXI@Z @ 0x1802C9340
 * Callers:
 *     _std::shared_ptr_wil::AsyncEventSourceT_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Windows::Internal::GitEventSourceSupportsAgile_Microsoft::WRL::InvokeModeOptions_2__1_wil::err_returncode_policy___::_Resetp_wil::AsyncEventSourceT_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Windows::Internal::GitEventSourceSupportsAgile_Microsoft::WRL::InvokeModeOptions_2__1_wil::err_returncode_policy____::_1_::catch$1 @ 0x1802C6B1E (_std--shared_ptr_wil--AsyncEventSourceT_Windows--Foundation--ITypedEventHandler_Windows--Interna.c)
 *     ?_Destroy@?$_Ref_count@V?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@@std@@EEAAXXZ @ 0x1802D2CF0 (-_Destroy@-$_Ref_count@V-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *__fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::`scalar deleting destructor'(
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *this,
        unsigned int a2)
{
  unsigned int *i; // rdi
  wil::details::IEventInvocationContextProvider *ptr; // rcx
  Microsoft::WRL::Details::EventTargetArray *v5; // rcx
  unsigned int CompareAddress; // [rsp+48h] [rbp+10h] BYREF

  CompareAddress = a2;
  for ( i = &this->m_outstandingEventInvocationCount; ; WaitOnAddress(i, &CompareAddress, 4uLL, 0xFFFFFFFF) )
  {
    CompareAddress = *i;
    if ( !CompareAddress )
      break;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_eventInvocationContext);
  ptr = this->m_eventInvocationContextProvider.ptr_;
  if ( ptr )
  {
    this->m_eventInvocationContextProvider.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->targets_.ptr_;
  if ( this->targets_.ptr_ )
  {
    this->targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
  operator delete(this);
  return this;
}
