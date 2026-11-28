/*
 * XREFs of wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___ @ 0x1800D5844
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::InitializeAgent_::_1_::dtor$2 @ 0x1800D6FC5 (_Microsoft--Diagnostics--AgentManager--InitializeAgent_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800D855C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::AgentManager::RemoveAgent(
      *(Microsoft::Diagnostics::AgentManager **)a1,
      ***(_QWORD ***)(a1 + 8),
      -2147467259);
  }
}
