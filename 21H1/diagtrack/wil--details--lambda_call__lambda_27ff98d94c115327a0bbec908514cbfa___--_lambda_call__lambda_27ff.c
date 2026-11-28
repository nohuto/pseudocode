/*
 * XREFs of wil::details::lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___::_lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___ @ 0x1801E5C18
 * Callers:
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180034094 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x1802A8C9B (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___::_lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___(
        unsigned int **a1)
{
  unsigned int *v1; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0xFE6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}
