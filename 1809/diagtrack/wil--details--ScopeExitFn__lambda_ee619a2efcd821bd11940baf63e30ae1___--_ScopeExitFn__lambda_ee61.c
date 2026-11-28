/*
 * XREFs of wil::details::ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___::_ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___ @ 0x18010C338
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x18011505B (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_ee619a2efcd821bd11940baf63e30ae1_::operator() @ 0x18010D318 (_lambda_ee619a2efcd821bd11940baf63e30ae1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___::_ScopeExitFn__lambda_ee619a2efcd821bd11940baf63e30ae1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_ee619a2efcd821bd11940baf63e30ae1_::operator()();
  }
  return result;
}
