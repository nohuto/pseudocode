/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18017D184
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18017CEB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd--detai.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x18017C888 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18017D238 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 */

void __fastcall CHostedApplicationActivationManager::_OnConnectedStandbyChanged(
        CHostedApplicationActivationManager *this,
        bool isInConnectedStandby)
{
  wil::details::static_lazy<ApplicationHostLogging> *v4; // rcx
  bool m_appLaunchStarted; // bp
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(this, isInConnectedStandby);
  AcquireSRWLockExclusive(&this->m_appLaunchStartedLock.m_lock);
  m_appLaunchStarted = this->m_appLaunchStarted;
  this->m_appLaunchStarted = 0;
  if ( this != (CHostedApplicationActivationManager *)-288LL )
    ReleaseSRWLockExclusive(&this->m_appLaunchStartedLock.m_lock);
  if ( this->m_isShellExperience && !isInConnectedStandby && m_appLaunchStarted && this->_spSplashScreenTimer.ptr_ )
  {
    ApplicationHostTelemetry::ResumingSplashScrenTimerDueToCSExit(v4);
    v6 = this->_spSplashScreenTimer.ptr_->ApplaunchStarted(this->_spSplashScreenTimer.ptr_, SS_DEFAULT);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x244u, "shell\\twinui\\applicationhost\\applicationhost.cpp", v6);
  }
}
