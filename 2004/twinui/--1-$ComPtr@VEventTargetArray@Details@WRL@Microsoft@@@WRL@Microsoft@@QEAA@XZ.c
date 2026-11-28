/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180186070
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_9479ec71047e0e0cee15a2154a73106e__Windows::Foundation::IEventHandler_bool____::_1_::dtor$0 @ 0x1800DC989 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_9479ec71047e0e0cee15a2154a73106e__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_b12f3348e8aa97fa33836fe6e5d3296a__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::MiracastBannerExperienceManager___Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs______::_1_::dtor$0 @ 0x1801E7FEB (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_b12f3348e8aa97fa33836fe6e5d3296a__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_93d93902fd43ab86681859cb4195d9d9__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64____::_1_::dtor$0 @ 0x180222908 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_93d93902fd43ab86681859cb4195d9d9__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_b8def742a2ebc01196e8ce85b8434212__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int____::_1_::dtor$0 @ 0x180222AAC (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_b8def742a2ebc01196e8ce85b8434212__Win.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_ccb555f5b2801385208de38e541edff1__Windows::Foundation::IEventHandler_IInspectable______::_1_::dtor$0 @ 0x180252FB9 (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_ccb555f5b2801385208de38e541edff1__Wind.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs______::_1_::dtor$0 @ 0x180294995 (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_3eacb20c151e496351201ea89fcb335d__Wind.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_3a86da2c12bbae6b290dd4c01aa46130__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable______::_1_::dtor$0 @ 0x1802DF194 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_3a86da2c12bbae6b290dd4c01aa46130__Win.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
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
