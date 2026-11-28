/*
 * XREFs of wil::details::lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___::_lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___ @ 0x180109EDC
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$1 @ 0x1802B5255 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x180109EFC (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___::_lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()(a1);
  }
  return result;
}
