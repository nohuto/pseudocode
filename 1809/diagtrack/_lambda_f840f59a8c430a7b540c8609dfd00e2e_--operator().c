/*
 * XREFs of _lambda_f840f59a8c430a7b540c8609dfd00e2e_::operator() @ 0x1800DCAF4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___::_ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___ @ 0x1800DBFF4 (wil--details--ScopeExitFn__lambda_f840f59a8c430a7b540c8609dfd00e2e___--_ScopeExitFn__lambda_f840.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_f840f59a8c430a7b540c8609dfd00e2e_::operator()(_QWORD **a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rdx
  const struct std::nothrow_t *v5; // rdx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = (_QWORD *)*a1[1];
    v4 = ((*a1)[1] - **a1) / 88LL;
    if ( (unsigned int)i >= v4 || !v3[5 * i + 3] )
      break;
    operator delete((void *)v3[5 * i + 3], (const struct std::nothrow_t *)v4);
    operator delete(*(void **)(*a1[1] + 40 * i + 32), v5);
  }
  operator delete(v3, (const struct std::nothrow_t *)v4);
}
