/*
 * XREFs of _lambda_97ea8d4723cff0b60922506e45a66328_::operator() @ 0x18017DF74
 * Callers:
 *     wil::details::ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___::_ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___ @ 0x18017DD8C (wil--details--ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___--_ScopeExitFn__lambda_97ea.c)
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator().c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180182D88 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

void __fastcall lambda_97ea8d4723cff0b60922506e45a66328_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rdi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Value; // rdx
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *v4; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Myfirst; // r8
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > result; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = *a1 + 22;
    AcquireSRWLockExclusive(v2);
    Value = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)(*a1)[24].Value;
    v4 = (std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *)&(*a1)[23];
    Myfirst = v4->_Myfirst;
    if ( v4->_Myfirst != Value )
    {
      do
      {
        if ( (_RTL_SRWLOCK *)Myfirst->_Ptr == a1[2] )
          break;
        ++Myfirst;
      }
      while ( Myfirst != Value );
      if ( Myfirst != Value )
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          v4,
          &result,
          (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)Myfirst);
    }
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
