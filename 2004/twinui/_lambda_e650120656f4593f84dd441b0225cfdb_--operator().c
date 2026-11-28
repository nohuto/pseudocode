/*
 * XREFs of _lambda_e650120656f4593f84dd441b0225cfdb_::operator() @ 0x180134838
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___::_ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___ @ 0x180132B60 (wil--details--ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___--_ScopeExitFn__lambda_e650.c)
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x18013361C (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013A12C (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

void __fastcall lambda_e650120656f4593f84dd441b0225cfdb_::operator()(RTL_SRWLOCK **a1)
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
