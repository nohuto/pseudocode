/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800AA164
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_596a309e4d81d046b3586f3f5e8f343d__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable_____ @ 0x1800A9E88 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_596a309e4d81d046b3586f3f5e8f343d__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Windows::Foundation::IEventHandler_bool___ @ 0x1800AA084 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISettingChangedEventHandler_ @ 0x1801A54CC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISet.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ca042f309d05f4ea941e7d1c0a6cbdd8__IImageDownloadedEventHandler_ @ 0x1801A5634 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ca042f309d05f4ea941e7d1c0a6cbdd8__IIma.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_34ac3f0bbdf5ac000fe3751f788c2505__Windows::Foundation::Collections::VectorChangedEventHandler_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ @ 0x1801D54D8 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_34ac3f0bbdf5ac000fe3751f788c2505__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable_____ @ 0x180207F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem_____ @ 0x180234F64 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___ @ 0x1802350F8 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64___ @ 0x1802497A0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int___ @ 0x180249944 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Wind.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Windows::Foundation::IEventHandler_IInspectable_____ @ 0x180288D10 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Windo.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ @ 0x1802C5B44 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Windo.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803935B4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDev.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *this,
        Microsoft::WRL::Details::EventTargetArray *other)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr != other )
  {
    if ( other )
    {
      _InterlockedIncrement(&other->refcount_);
      ptr = this->ptr_;
    }
    this->ptr_ = other;
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
  return this;
}
