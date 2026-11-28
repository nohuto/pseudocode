/*
 * XREFs of wil::details::lambda_call__lambda_dbff016578b78b1a30c97e7cbceac8db___::_lambda_call__lambda_dbff016578b78b1a30c97e7cbceac8db___ @ 0x18001949C
 * Callers:
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011B974 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x18011BB75 (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_dbff016578b78b1a30c97e7cbceac8db___::_lambda_call__lambda_dbff016578b78b1a30c97e7cbceac8db___(
        unsigned int **a1)
{
  unsigned int *v1; // rax
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0xF95,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1,
             v3);
  }
  return result;
}
