/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18010FA5C
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18010F780 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__ea_18010F780.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x18010F0E4 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18010FB24 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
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
  AcquireSRWLockExclusive(this + 39);
  Ptr = (char)this[40].Ptr;
  LOBYTE(this[40].Ptr) = 0;
  if ( this != (RTL_SRWLOCK *)-312LL )
    ReleaseSRWLockExclusive(this + 39);
  if ( BYTE3(this[18].Ptr) && !a2 && Ptr && this[30].Ptr )
  {
    ApplicationHostTelemetry::ResumingSplashScrenTimerDueToCSExit(v4);
    v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[30].Ptr + 40LL))(this[30].Ptr, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x244,
        (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
        (const char *)(unsigned int)v6);
  }
}
