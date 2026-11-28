/*
 * XREFs of wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___ @ 0x1800DBF74
 * Callers:
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800E27AC (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x1800E2A6A (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9bb0c7919501b5699843f129e9a7b417_::operator() @ 0x1800DC7B8 (_lambda_9bb0c7919501b5699843f129e9a7b417_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_9bb0c7919501b5699843f129e9a7b417_::operator()();
  }
  return result;
}
