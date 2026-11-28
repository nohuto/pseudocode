/*
 * XREFs of wil::details::ScopeExitFn__lambda_4f0eebd28fd3782e99c922cc85ba4335___::_ScopeExitFn__lambda_4f0eebd28fd3782e99c922cc85ba4335___ @ 0x1800E2824
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x1800EF9A0 (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4f0eebd28fd3782e99c922cc85ba4335___::_ScopeExitFn__lambda_4f0eebd28fd3782e99c922cc85ba4335___(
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
             3782LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}
