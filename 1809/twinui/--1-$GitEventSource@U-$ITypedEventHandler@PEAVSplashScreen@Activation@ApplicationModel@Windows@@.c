/*
 * XREFs of ??1?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x18021BA74
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$9 @ 0x1800C6054 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$9.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$14 @ 0x1800C60D1 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$14.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$18 @ 0x1800C6135 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$18.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$31 @ 0x1800C627A (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$31.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$33 @ 0x1800C62AC (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$33.c)
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$2 @ 0x18021B940 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B940.c)
 *     _CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs_::CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs__::_1_::dtor$3 @ 0x1802F1A79 (_CPickerBasketBase_Windows--Storage--Pickers--Provider--IFileOpenPickerUI_Windows--_ea_1802F1A79.c)
 *     _CFileOpenPickerUIBase::CFileOpenPickerUIBase_::_1_::dtor$3 @ 0x1802F214F (_CFileOpenPickerUIBase--CFileOpenPickerUIBase_--_1_--dtor$3.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$4 @ 0x1802F2304 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$5 @ 0x1802F2317 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$5.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$2 @ 0x1803C0CA7 (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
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
