/*
 * XREFs of wil::details::ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___::_ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___ @ 0x1800B717C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x1800BAEB6 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_dbe7ec88bad83214ec1364cdb228499c_::operator() @ 0x1800B7BB4 (_lambda_dbe7ec88bad83214ec1364cdb228499c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___::_ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_dbe7ec88bad83214ec1364cdb228499c_::operator()();
  }
  return result;
}
