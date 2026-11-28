/*
 * XREFs of ??1?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x1802348F8
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$9 @ 0x1800E0B47 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$9.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$14 @ 0x1800E0BC4 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$14.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$18 @ 0x1800E0C28 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$18.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$31 @ 0x1800E0D6D (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$31.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$33 @ 0x1800E0D9F (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$33.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$4 @ 0x18023475E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$4.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$5 @ 0x18023476E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$5.c)
 *     _CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI___Windows::Storage::Pickers::Provider::FileRemovedEventArgs____CFileRemovedEventArgs_::CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI___Windows::Storage::Pickers::Provider::FileRemovedEventArgs____CFileRemovedEventArgs__::_1_::dtor$3 @ 0x180310FC8 (_CPickerBasketBase_Windows--Storage--Pickers--Provider--IFileOpenPickerUI_Windows--_ea_180310FC8.c)
 *     _CFileOpenPickerUIBase::CFileOpenPickerUIBase_::_1_::dtor$3 @ 0x1803116CF (_CFileOpenPickerUIBase--CFileOpenPickerUIBase_--_1_--dtor$3.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$4 @ 0x180311884 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$5 @ 0x180311897 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$5.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$2 @ 0x1803E6615 (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180066330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(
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
