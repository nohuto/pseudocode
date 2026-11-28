/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x1800B92F8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800B9050 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__ea_1800B9050.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x1800B8A28 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x1800B93AC (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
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
        580LL,
        (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
        (const char *)(unsigned int)v6);
  }
}
