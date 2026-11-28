/*
 * XREFs of _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator() @ 0x1801350E8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___::_ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___ @ 0x18013398C (wil--details--ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___--_ScopeExitFn__lambda_78b0.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013B110 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

void __fastcall lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(RTL_SRWLOCK **a1)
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
