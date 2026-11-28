/*
 * XREFs of wil::details::ScopeExitFn__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___::_ScopeExitFn__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___ @ 0x180128130
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$1 @ 0x180129125 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1801281E0 (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___::_ScopeExitFn__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()();
  }
  return result;
}
