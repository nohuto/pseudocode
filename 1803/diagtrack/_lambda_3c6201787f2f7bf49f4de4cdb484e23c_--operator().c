/*
 * XREFs of _lambda_3c6201787f2f7bf49f4de4cdb484e23c_::operator() @ 0x1800B7510
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___::_ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___ @ 0x1800B7074 (wil--details--ScopeExitFn__lambda_3c6201787f2f7bf49f4de4cdb484e23c___--_ScopeExitFn__lambda_3c62.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_3c6201787f2f7bf49f4de4cdb484e23c_::operator()(_QWORD **a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = (_QWORD *)*a1[1];
    if ( (unsigned int)i >= (unsigned __int64)(((*a1)[1] - **a1) / 72LL) || !v3[3 * i + 1] )
      break;
    operator delete((void *)v3[3 * i + 1]);
    operator delete(*(void **)(*a1[1] + 24 * i + 16));
  }
  operator delete(v3);
}
