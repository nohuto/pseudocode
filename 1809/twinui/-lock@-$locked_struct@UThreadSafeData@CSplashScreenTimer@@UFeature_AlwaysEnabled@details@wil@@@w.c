/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800B0E3C
 * Callers:
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803C37F0 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C39B0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3C04 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3DA8 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3E0C (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  *a2 = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  a2[1] = v3;
  EnterCriticalSection(v3);
  return a2;
}
