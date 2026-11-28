/*
 * XREFs of ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800C9074
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803AF070 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     _CSplashScreenUIController::ImageLoaded_::_1_::dtor$0 @ 0x1803AF108 (_CSplashScreenUIController--ImageLoaded_--_1_--dtor$0.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803AFA5C (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$1 @ 0x1803AFBDB (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$1.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803B0380 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803B0520 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     _CSplashScreenTimer::Initialize_::_1_::dtor$0 @ 0x1803B0627 (_CSplashScreenTimer--Initialize_--_1_--dtor$0.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0794 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_Dismiss_::_1_::dtor$0 @ 0x1803B083A (_CSplashScreenTimer--_Dismiss_--_1_--dtor$0.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0930 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_ShowImage_::_1_::dtor$0 @ 0x1803B0980 (_CSplashScreenTimer--_ShowImage_--_1_--dtor$0.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0994 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x1803B0B67 (_CSplashScreenTimer--_ShowTimerFired_--_1_--dtor$0.c)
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
