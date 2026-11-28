/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18035EC88
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035EF2C (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x18035E5B8 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18035EBEC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenTimer::_MaxLifetimeTimerFired(LPCWSTR *this)
{
  char *v2; // rbp
  char *v3; // rsi
  int Error; // ebx
  LPCWSTR v6; // [rsp+58h] [rbp+10h] BYREF

  if ( !this[7] )
    return (unsigned int)CSplashScreenTimer::_Dismiss((CSplashScreenTimer *)this);
  v2 = (char *)OpenEventW(0x100000u, 0, this[7]);
  v3 = v2;
  if ( v2 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v6 = this[8];
    v3 = 0LL;
    Error = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___(
              this + 11,
              v2,
              &v6);
  }
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  if ( Error < 0 )
    return (unsigned int)CSplashScreenTimer::_Dismiss((CSplashScreenTimer *)this);
  return (unsigned int)Error;
}
