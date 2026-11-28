/*
 * XREFs of _lambda_bb49a42e88f554dd7e5db4d2496cb95c_::operator() @ 0x1800B7AC0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___::_ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___ @ 0x1800B714C (wil--details--ScopeExitFn__lambda_bb49a42e88f554dd7e5db4d2496cb95c___--_ScopeExitFn__lambda_bb49.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_bb49a42e88f554dd7e5db4d2496cb95c_::operator()(_QWORD **a1)
{
  unsigned int i; // ebx
  char *v3; // rcx
  __int64 v4; // r8

  for ( i = 0; ; ++i )
  {
    v3 = (char *)*a1[1];
    if ( i >= (unsigned __int64)(((*a1)[1] - **a1) / 88LL) )
      break;
    v4 = 32LL * i;
    if ( !*(_QWORD *)&v3[v4 + 24] )
      break;
    operator delete(*(void **)&v3[v4 + 24]);
  }
  operator delete(v3);
}
