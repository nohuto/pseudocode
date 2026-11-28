/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::_ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___ @ 0x180150FB8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_1_::dtor$5 @ 0x1802B17C4 (_Microsoft--Diagnostics--ScenarioXmlLoader--LoadScenario_--_1_--dtor$5.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180150FD8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::_ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
