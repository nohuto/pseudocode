/*
 * XREFs of wil::details::ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___::_ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___ @ 0x180128110
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$1 @ 0x18012AD7D (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x18012817C (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___::_ScopeExitFn__lambda_057338204f7a40bfa473c5d429415305___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_057338204f7a40bfa473c5d429415305_::operator()();
  }
  return result;
}
