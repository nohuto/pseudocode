/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803AFFB4
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0050 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0310 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803B0334 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18013916C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803AFC00 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring((CSplashScreenTimer *)((char *)this + 88));
  v2 = 0;
  if ( !*((_BYTE *)this + 75) )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      v5 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    else
    {
      v2 = -2147418113;
    }
    *((_BYTE *)this + 75) = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)((char *)this + 16));
  }
  return v2;
}
