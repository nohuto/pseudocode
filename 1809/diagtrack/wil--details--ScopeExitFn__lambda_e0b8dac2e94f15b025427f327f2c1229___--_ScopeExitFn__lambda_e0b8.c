/*
 * XREFs of wil::details::ScopeExitFn__lambda_e0b8dac2e94f15b025427f327f2c1229___::_ScopeExitFn__lambda_e0b8dac2e94f15b025427f327f2c1229___ @ 0x180022E48
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$3 @ 0x180143118 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_e0b8dac2e94f15b025427f327f2c1229_::operator() @ 0x180022ED4 (_lambda_e0b8dac2e94f15b025427f327f2c1229_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e0b8dac2e94f15b025427f327f2c1229___::_ScopeExitFn__lambda_e0b8dac2e94f15b025427f327f2c1229___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    return lambda_e0b8dac2e94f15b025427f327f2c1229_::operator()();
  }
  return result;
}
