/*
 * XREFs of _lambda_ca6e9b1ce6b3cc34748075deb2516c84_::operator() @ 0x1800B7B2C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___::_ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___ @ 0x1800B7164 (wil--details--ScopeExitFn__lambda_ca6e9b1ce6b3cc34748075deb2516c84___--_ScopeExitFn__lambda_ca6e.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_ca6e9b1ce6b3cc34748075deb2516c84_::operator()(_QWORD **a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = (_QWORD *)*a1[1];
    if ( (unsigned int)i >= (unsigned __int64)(((*a1)[1] - **a1) / 88LL) || !v3[5 * i + 3] )
      break;
    operator delete((void *)v3[5 * i + 3]);
    operator delete(*(void **)(*a1[1] + 40 * i + 32));
  }
  operator delete(v3);
}
