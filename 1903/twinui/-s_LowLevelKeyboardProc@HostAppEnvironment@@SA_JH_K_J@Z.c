/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18044BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18044911C (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int nCode, WPARAM wParam, _DWORD *lParam)
{
  HostAppEnvironment *v6; // rcx

  HostAppEnvironment::GetInstance();
  return HostAppEnvironment::_LowLevelKeyboardProc(v6, nCode, wParam, lParam);
}
