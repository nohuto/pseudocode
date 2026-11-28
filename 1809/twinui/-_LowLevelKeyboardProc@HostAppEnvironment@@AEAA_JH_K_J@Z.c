/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x1804315A8
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x180431940 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppEnvironment::_LowLevelKeyboardProc(HostAppEnvironment *this, int a2, WPARAM a3, _DWORD *a4)
{
  SHORT AsyncKeyState; // bx
  _DWORD *v8; // rax

  if ( a2 )
    return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0 )
    return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
  if ( (unsigned int)(*a4 - 49) > 8 )
  {
    v8 = &HostAppEnvironment::s_WinHotkeys;
    while ( *v8 != *a4 )
    {
      if ( ++v8 == (_DWORD *)&unk_180525E8C )
        return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
    }
  }
  return 1LL;
}
