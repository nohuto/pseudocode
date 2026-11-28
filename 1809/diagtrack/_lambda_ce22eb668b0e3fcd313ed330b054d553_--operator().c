/*
 * XREFs of _lambda_ce22eb668b0e3fcd313ed330b054d553_::operator() @ 0x1800DC9D8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___::_ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___ @ 0x1800DBFB4 (wil--details--ScopeExitFn__lambda_ce22eb668b0e3fcd313ed330b054d553___--_ScopeExitFn__lambda_ce22.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_ce22eb668b0e3fcd313ed330b054d553_::operator()(__int64 **a1, const struct std::nothrow_t *a2)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  __int64 j; // rdi
  const struct std::nothrow_t *v5; // rdx

  v2 = (*a1)[1];
  for ( i = **a1; i != v2; i += 8056LL )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 8000); j = (unsigned int)(j + 1) )
      operator delete(*(void **)(*(_QWORD *)(i + 7992) + 8 * j), a2);
    operator delete(*(void **)(i + 7992), a2);
    operator delete(*(void **)(i + 7960), v5);
  }
}
