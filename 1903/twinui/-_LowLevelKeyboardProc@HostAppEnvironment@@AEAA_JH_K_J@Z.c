/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x18044BA3C
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18044BDD0 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppEnvironment::_LowLevelKeyboardProc(
        HostAppEnvironment *this,
        int nCode,
        WPARAM wParam,
        _DWORD *lParam)
{
  SHORT AsyncKeyState; // bx
  const unsigned int *v8; // rax

  if ( nCode )
    return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0 )
    return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
  if ( (unsigned int)(*lParam - 49) > 8 )
  {
    v8 = HostAppEnvironment::s_WinHotkeys;
    while ( *v8 != *lParam )
    {
      if ( ++v8 == (const unsigned int *)&unk_18054962C )
        return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
    }
  }
  return 1LL;
}
