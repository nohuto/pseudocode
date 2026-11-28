/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A8B38
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Windows::Foundation::IEventHandler_bool____::_1_::dtor$0 @ 0x1800DE21E (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_69aece4f0a7270b469982aafc063827e__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable______::_1_::dtor$0 @ 0x1802080EB (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem______::_1_::dtor$0 @ 0x1802350D7 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d85957720785bf708f9bc741c9682d3d__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool____::_1_::dtor$0 @ 0x18023526E (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_632d00a119e2ae7f7be0adb843d6b352__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64____::_1_::dtor$0 @ 0x180249923 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2e86144584d6da5baf2c2cbdeb97a0d8__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int____::_1_::dtor$0 @ 0x180249AC7 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_debfac02502718fe98cb3c8e46f2edb5__Win.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Windows::Foundation::IEventHandler_IInspectable______::_1_::dtor$0 @ 0x180288DD0 (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_fe957990c2a0961a480b2efa8a5bc89f__Wind.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs______::_1_::dtor$0 @ 0x1802C5C14 (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *this)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
}
