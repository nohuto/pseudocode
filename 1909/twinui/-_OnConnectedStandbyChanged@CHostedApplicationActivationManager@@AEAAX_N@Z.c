/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x180131E88
 * Callers:
 *     wistd::__function::__func__lambda_f6143f4aaf517f2050871f828bc45883__void___cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&)_::operator() @ 0x18012FF60 (wistd--__function--__func__lambda_f6143f4aaf517f2050871f828bc45883__void___cdecl(_POWER_SCENARIO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x180131594 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x180131F4C (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 */

void __fastcall CHostedApplicationActivationManager::_OnConnectedStandbyChanged(RTL_SRWLOCK *this, bool a2)
{
  __int64 v4; // rcx
  char Ptr; // bp
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
    (CHostedApplicationActivationManager *)this,
    a2);
  AcquireSRWLockExclusive(this + 36);
  Ptr = (char)this[37].Ptr;
  LOBYTE(this[37].Ptr) = 0;
  if ( this != (RTL_SRWLOCK *)-288LL )
    ReleaseSRWLockExclusive(this + 36);
  if ( BYTE3(this[15].Ptr) && !a2 && Ptr && this[27].Ptr )
  {
    ApplicationHostTelemetry::ResumingSplashScrenTimerDueToCSExit(v4);
    v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[27].Ptr + 40LL))(this[27].Ptr, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x244,
        (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
        (const char *)(unsigned int)v6);
  }
}
