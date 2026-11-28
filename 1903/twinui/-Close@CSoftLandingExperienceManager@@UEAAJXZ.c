/*
 * XREFs of ?Close@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18020EC70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::Close(CSoftLandingExperienceManager *this, __int64 a2, __int64 a3)
{
  _WNF_USER_SUBSCRIPTION *pWnfSubscription_ShellReady; // rcx
  HRESULT v5; // eax
  __int64 v6; // rcx
  _TP_TIMER *m_ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  pWnfSubscription_ShellReady = this->_pWnfSubscription_ShellReady;
  if ( pWnfSubscription_ShellReady )
  {
    v5 = (*(__int64 (__fastcall **)(_WNF_USER_SUBSCRIPTION *, _QWORD))(*(_QWORD *)pWnfSubscription_ShellReady + 32LL))(
           pWnfSubscription_ShellReady,
           (unsigned int)this->_prevViewState);
    if ( v5 >= 0 )
      this->_prevViewState = Shown;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x109u,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v5);
  }
  v6 = *(_QWORD *)&this->_viewExperience._showPriorityBoostCount;
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6, a2, a3);
    *(_QWORD *)&this->_viewExperience._showPriorityBoostCount = 0LL;
  }
  m_ptr = this->_viewExperience._launchPriorityUnboostTimer.m_ptr;
  if ( m_ptr )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr, a2, a3);
    this->_viewExperience._launchPriorityUnboostTimer.m_ptr = 0LL;
  }
  return 0LL;
}
