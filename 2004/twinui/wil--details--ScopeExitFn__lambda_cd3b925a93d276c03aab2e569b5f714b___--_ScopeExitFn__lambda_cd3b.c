/*
 * XREFs of wil::details::ScopeExitFn__lambda_cd3b925a93d276c03aab2e569b5f714b___::_ScopeExitFn__lambda_cd3b925a93d276c03aab2e569b5f714b___ @ 0x1804165F4
 * Callers:
 *     _HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor$1 @ 0x180416E46 (_HostAppEnvironment--_SetupInputSwitchServer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_cd3b925a93d276c03aab2e569b5f714b___::_ScopeExitFn__lambda_cd3b925a93d276c03aab2e569b5f714b___(
        __int64 a1)
{
  HRESULT v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 0;
    v1 = CoRevokeClassObject(*(_DWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
  }
}
