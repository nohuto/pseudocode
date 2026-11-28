/*
 * XREFs of ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800B0BB8
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803C2450 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     _CSplashScreenUIController::ImageLoaded_::_1_::dtor$0 @ 0x1803C24E7 (_CSplashScreenUIController--ImageLoaded_--_1_--dtor$0.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803C2F0C (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$1 @ 0x1803C3094 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$1.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803C37F0 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C39B0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     _CSplashScreenTimer::Initialize_::_1_::dtor$0 @ 0x1803C3A97 (_CSplashScreenTimer--Initialize_--_1_--dtor$0.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3C04 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x1803C3CB2 (_CSplashScreenTimer--_Dismiss_--_1_--dtor$0.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3DA8 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_ShowImage_::_1_::dtor$0 @ 0x1803C3DF7 (_CSplashScreenTimer--_ShowImage_--_1_--dtor$0.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3E0C (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x1803C3FE2 (_CSplashScreenTimer--_ShowTimerFired_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *(_RTL_CRITICAL_SECTION **)(a1 + 8);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
