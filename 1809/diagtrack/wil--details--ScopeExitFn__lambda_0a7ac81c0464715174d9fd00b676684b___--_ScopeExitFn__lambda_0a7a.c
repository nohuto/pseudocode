/*
 * XREFs of wil::details::ScopeExitFn__lambda_0a7ac81c0464715174d9fd00b676684b___::_ScopeExitFn__lambda_0a7ac81c0464715174d9fd00b676684b___ @ 0x1800DBE10
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x1800E3126 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0a7ac81c0464715174d9fd00b676684b_::operator() @ 0x1800DC384 (_lambda_0a7ac81c0464715174d9fd00b676684b_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0a7ac81c0464715174d9fd00b676684b___::_ScopeExitFn__lambda_0a7ac81c0464715174d9fd00b676684b___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_0a7ac81c0464715174d9fd00b676684b_::operator()();
  }
  return result;
}
