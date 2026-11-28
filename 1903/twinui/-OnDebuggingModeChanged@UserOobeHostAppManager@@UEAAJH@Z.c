/*
 * XREFs of ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x180449AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18044911C (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18044B66C (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044B944 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 */

__int64 __fastcall UserOobeHostAppManager::OnDebuggingModeChanged(UserOobeHostAppManager *this, int debugging)
{
  HostAppEnvironment *Instance; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Instance = HostAppEnvironment::GetInstance();
  if ( debugging )
  {
    HostAppEnvironment::Cleanup(Instance, 1);
    return 0LL;
  }
  v5 = HostAppEnvironment::Setup(Instance);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x230u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v5);
  return v6;
}
