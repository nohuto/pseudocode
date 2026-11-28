/*
 * XREFs of wil::details::ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___::_ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___ @ 0x180021230
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$0 @ 0x18011BA8B (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x180021768 (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___::_ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()();
  }
  return result;
}
