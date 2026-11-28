/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x1804A1190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18049FA44 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int nCode, WPARAM wParam, _DWORD *lParam)
{
  SHORT AsyncKeyState; // bx
  const unsigned int *v7; // rax

  HostAppEnvironment::GetInstance();
  if ( nCode )
    return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0 )
    return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
  if ( (unsigned int)(*lParam - 49) > 8 )
  {
    v7 = HostAppEnvironment::s_WinHotkeys;
    while ( *v7 != *lParam )
    {
      if ( ++v7 == (const unsigned int *)&unk_1805AB45C )
        return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
    }
  }
  return 1LL;
}
