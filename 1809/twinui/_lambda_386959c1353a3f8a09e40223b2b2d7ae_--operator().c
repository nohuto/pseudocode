/*
 * XREFs of _lambda_386959c1353a3f8a09e40223b2b2d7ae_::operator() @ 0x1801119BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___::_ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___ @ 0x1801114D8 (wil--details--ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___--_ScopeExitFn__lambda_3869.c)
 *     _lambda_9538244729f8296114e3973c16f93e07_::operator() @ 0x180112038 (_lambda_9538244729f8296114e3973c16f93e07_--operator().c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x1801189A4 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

void __fastcall lambda_386959c1353a3f8a09e40223b2b2d7ae_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK **Ptr; // rdx
  RTL_SRWLOCK ***v4; // rcx
  RTL_SRWLOCK **v5; // r8
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = *a1 + 26;
    AcquireSRWLockExclusive(v2);
    Ptr = (RTL_SRWLOCK **)(*a1)[28].Ptr;
    v4 = (RTL_SRWLOCK ***)&(*a1)[27];
    v5 = *v4;
    if ( *v4 != Ptr )
    {
      do
      {
        if ( *v5 == a1[2] )
          break;
        v5 += 2;
      }
      while ( v5 != Ptr );
      if ( v5 != Ptr )
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          v4,
          &v6);
    }
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
