/*
 * XREFs of wil::details::ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___::_ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___ @ 0x1800DBE70
 * Callers:
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800E4E44 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsScenarioActive_::_1_::dtor$0 @ 0x1800E50EB (_Microsoft--Diagnostics--UtcApiManager--IsScenarioActive_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_135d1983637dbcd9c5a3549997aaa224_::operator() @ 0x1800DC4E8 (_lambda_135d1983637dbcd9c5a3549997aaa224_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___::_ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_135d1983637dbcd9c5a3549997aaa224_::operator()();
  }
  return result;
}
