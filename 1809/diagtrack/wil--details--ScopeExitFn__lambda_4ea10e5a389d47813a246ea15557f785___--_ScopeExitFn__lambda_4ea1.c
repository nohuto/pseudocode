/*
 * XREFs of wil::details::ScopeExitFn__lambda_4ea10e5a389d47813a246ea15557f785___::_ScopeExitFn__lambda_4ea10e5a389d47813a246ea15557f785___ @ 0x18001F3DC
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800E317C (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     _lambda_4ea10e5a389d47813a246ea15557f785_::operator() @ 0x18001F9CC (_lambda_4ea10e5a389d47813a246ea15557f785_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4ea10e5a389d47813a246ea15557f785___::_ScopeExitFn__lambda_4ea10e5a389d47813a246ea15557f785___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_4ea10e5a389d47813a246ea15557f785_::operator()();
  }
  return result;
}
