/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180137954
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d73a02aac9a7c37547f4d1b73980d814__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager_____ptr64_unsigned___int64____::_1_::dtor$0 @ 0x1801C5D94 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d73a02aac9a7c37547f4d1b73980d814__Win.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64____::_1_::dtor$0 @ 0x1801FA57E (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Wind.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64____::_1_::dtor$0 @ 0x18023ADBA (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Wind.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64____::_1_::dtor$0 @ 0x18035B938 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Win.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
             result,
             a2);
  }
  return result;
}
