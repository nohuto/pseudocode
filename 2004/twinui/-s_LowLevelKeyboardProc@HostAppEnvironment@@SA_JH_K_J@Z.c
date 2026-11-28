/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x180416F80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1804141F8 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int a1, WPARAM a2, _DWORD *a3)
{
  HostAppEnvironment *v6; // rcx

  HostAppEnvironment::GetInstance();
  return HostAppEnvironment::_LowLevelKeyboardProc(v6, a1, a2, a3);
}
