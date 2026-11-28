/*
 * XREFs of _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x1800097B4
 * Callers:
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180009510 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___::_ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___ @ 0x1801607F0 (wil--details--ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___--_ScopeExitFn__lambda_f5bb.c)
 * Callees:
 *     <none>
 */

HLOCAL *__fastcall lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(__int64 a1)
{
  HLOCAL *result; // rax
  __int64 i; // rsi

  result = *(HLOCAL **)a1;
  if ( **(_QWORD **)a1 )
  {
    for ( i = 0LL; (unsigned int)i < **(_DWORD **)(a1 + 8); i = (unsigned int)(i + 1) )
    {
      LocalFree(*(HLOCAL *)(**(_QWORD **)a1 + 8 * i));
      *(_QWORD *)(**(_QWORD **)a1 + 8 * i) = 0LL;
    }
    return (HLOCAL *)LocalFree(**(HLOCAL **)a1);
  }
  return result;
}
