/*
 * XREFs of wil::details::ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___::_ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___ @ 0x180022460
 * Callers:
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012326C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_1_::dtor$0 @ 0x1801237BE (_Microsoft--Diagnostics--ScenarioInst--ExpandRegistryToken_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_fdcb36b634a2776225d5354a1187c979_::operator() @ 0x180022480 (_lambda_fdcb36b634a2776225d5354a1187c979_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___::_ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_fdcb36b634a2776225d5354a1187c979_::operator()();
  }
  return result;
}
