/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180180A38
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_1ffc572bd31ef50d78a7483d2a0befb4___::operator() @ 0x18017EDE0 (CCrashDetector--CLambdaHandler__lambda_1ffc572bd31ef50d78a7483d2a0befb4___--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180182D88 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId)
{
  wil::srwlock *p_m_lock; // rbp
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbx
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *p_m_activationContexts; // r12
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // rdi
  int **v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  std::_Ref_count_base *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v17; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > result; // [rsp+80h] [rbp+8h] BYREF

  p_m_lock = &this->m_lock;
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  Mylast = this->m_activationContexts._Mylast;
  p_m_activationContexts = &this->m_activationContexts;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v17,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == activationContextId )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v12 = 0LL;
  }
  else
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v17,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v12 = (std::_Ref_count_base *)v11[1];
    v11[1] = 0LL;
    v13 = *v11;
    *v11 = 0LL;
    if ( v17._Rep )
      std::_Ref_count_base::_Decref(v17._Rep);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      p_m_activationContexts,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)i);
    if ( v13 )
    {
      if ( p_m_lock )
        ReleaseSRWLockExclusive(&p_m_lock->m_lock);
      v14 = *(_QWORD *)(v13 + 40);
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 336LL))(v14, 0LL);
      v15 = 0;
      goto LABEL_19;
    }
  }
  v15 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1FFu,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147023728);
  if ( p_m_lock )
    ReleaseSRWLockExclusive(&p_m_lock->m_lock);
LABEL_19:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v15;
}
