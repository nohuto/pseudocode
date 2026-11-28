/*
 * XREFs of _lambda_54a745645bbef808472f46e336cda35b_::operator() @ 0x1800DC728
 * Callers:
 *     wil::details::ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___::_ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___ @ 0x1800DBF54 (wil--details--ScopeExitFn__lambda_54a745645bbef808472f46e336cda35b___--_ScopeExitFn__lambda_54a7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_54a745645bbef808472f46e336cda35b_::operator()(_QWORD **a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rdx
  const struct std::nothrow_t *v5; // rdx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = (_QWORD *)*a1[1];
    v4 = ((*a1)[1] - **a1) / 72LL;
    if ( (unsigned int)i >= v4 || !v3[3 * i + 1] )
      break;
    operator delete((void *)v3[3 * i + 1], (const struct std::nothrow_t *)v4);
    operator delete(*(void **)(*a1[1] + 24 * i + 16), v5);
  }
  operator delete(v3, (const struct std::nothrow_t *)v4);
}
