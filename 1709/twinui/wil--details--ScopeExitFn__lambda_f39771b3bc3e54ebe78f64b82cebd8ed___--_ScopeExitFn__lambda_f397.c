/*
 * XREFs of wil::details::ScopeExitFn__lambda_f39771b3bc3e54ebe78f64b82cebd8ed___::_ScopeExitFn__lambda_f39771b3bc3e54ebe78f64b82cebd8ed___ @ 0x180161880
 * Callers:
 *     __lambda_2653779511ef6ca074efc7050a5d5314_::operator()_::_1_::dtor$1 @ 0x180112705 (__lambda_2653779511ef6ca074efc7050a5d5314_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f39771b3bc3e54ebe78f64b82cebd8ed___::_ScopeExitFn__lambda_f39771b3bc3e54ebe78f64b82cebd8ed___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(*(_QWORD *)a1);
  }
  return result;
}
