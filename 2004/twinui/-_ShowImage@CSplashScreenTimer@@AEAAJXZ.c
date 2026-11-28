/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0124
 * Callers:
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x1803AFD30 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803B014C (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 6);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  return result;
}
