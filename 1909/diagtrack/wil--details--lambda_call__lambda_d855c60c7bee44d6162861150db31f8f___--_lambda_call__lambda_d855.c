/*
 * XREFs of wil::details::lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___::_lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___ @ 0x18010AA64
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x1801144D9 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d855c60c7bee44d6162861150db31f8f_::operator() @ 0x18010BC6C (_lambda_d855c60c7bee44d6162861150db31f8f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___::_lambda_call__lambda_d855c60c7bee44d6162861150db31f8f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d855c60c7bee44d6162861150db31f8f_::operator()();
  }
  return result;
}
