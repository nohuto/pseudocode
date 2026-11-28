/*
 * XREFs of wil::details::ScopeExitFn__lambda_df538e2355008be3f10c785c64000910___::_ScopeExitFn__lambda_df538e2355008be3f10c785c64000910___ @ 0x1804A0A84
 * Callers:
 *     _HostAppEnvironment::_SetupVolumeControlServer_::_1_::dtor$1 @ 0x1804A117A (_HostAppEnvironment--_SetupVolumeControlServer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_df538e2355008be3f10c785c64000910___::_ScopeExitFn__lambda_df538e2355008be3f10c785c64000910___(
        __int64 a1)
{
  int v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 0;
    v1 = CoRevokeClassObject(*(_DWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xCEu,
        "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        v1);
  }
}
