/*
 * XREFs of ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x180449150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1804487AC (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18044ACFC (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044AFD4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 */

__int64 __fastcall UserOobeHostAppManager::OnDebuggingModeChanged(UserOobeHostAppManager *this, int a2)
{
  HostAppEnvironment *Instance; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = HostAppEnvironment::GetInstance();
  if ( a2 )
  {
    HostAppEnvironment::Cleanup(Instance, 1);
    return 0LL;
  }
  v5 = HostAppEnvironment::Setup(Instance);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x230,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
