/*
 * XREFs of _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator() @ 0x180134254
 * Callers:
 *     wil::details::ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___::_ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___ @ 0x180132A7C (wil--details--ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___--_ScopeExitFn__lambda_78b0.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013A270 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

void __fastcall lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rdi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Ptr; // rdx
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *v4; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Myfirst; // r8
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > result; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = *a1 + 26;
    AcquireSRWLockExclusive(v2);
    Ptr = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)(*a1)[28].Ptr;
    v4 = (std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *)&(*a1)[27];
    Myfirst = v4->_Myfirst;
    if ( v4->_Myfirst != Ptr )
    {
      do
      {
        if ( (_RTL_SRWLOCK *)Myfirst->_Ptr == a1[2] )
          break;
        ++Myfirst;
      }
      while ( Myfirst != Ptr );
      if ( Myfirst != Ptr )
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          v4,
          &result,
          (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)Myfirst);
    }
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
