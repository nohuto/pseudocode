/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x1803E6A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1803E43C4 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int a1, WPARAM a2, _DWORD *a3)
{
  SHORT AsyncKeyState; // bx
  _DWORD *v7; // rax

  HostAppEnvironment::GetInstance();
  if ( a1 )
    return CallNextHookEx(0LL, a1, a2, (LPARAM)a3);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0 )
    return CallNextHookEx(0LL, a1, a2, (LPARAM)a3);
  if ( (unsigned int)(*a3 - 49) > 8 )
  {
    v7 = &HostAppEnvironment::s_WinHotkeys;
    while ( *v7 != *a3 )
    {
      if ( ++v7 == (_DWORD *)&unk_1804D2F6C )
        return CallNextHookEx(0LL, a1, a2, (LPARAM)a3);
    }
  }
  return 1LL;
}
