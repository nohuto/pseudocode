/*
 * XREFs of wil::details::ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___::_ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___ @ 0x1802333A8
 * Callers:
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$11 @ 0x180234263 (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$6 @ 0x180235D92 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$6.c)
 * Callees:
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018DA24 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___::_ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::TimeTravelDebuggingManager::FreeSlot(*(Microsoft::Diagnostics::TimeTravelDebuggingManager **)a1);
  }
}
