/*
 * XREFs of wil::details::ScopeExitFn__lambda_0c031751a28de6bda0ac35186ba99a8c___::_ScopeExitFn__lambda_0c031751a28de6bda0ac35186ba99a8c___ @ 0x1800DBE30
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x1800E030A (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0c031751a28de6bda0ac35186ba99a8c_::operator() @ 0x1800DC3EC (_lambda_0c031751a28de6bda0ac35186ba99a8c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0c031751a28de6bda0ac35186ba99a8c___::_ScopeExitFn__lambda_0c031751a28de6bda0ac35186ba99a8c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_0c031751a28de6bda0ac35186ba99a8c_::operator()();
  }
  return result;
}
