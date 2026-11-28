/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x18041752C
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x1804178C0 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppEnvironment::_LowLevelKeyboardProc(HostAppEnvironment *this, int a2, WPARAM a3, _DWORD *a4)
{
  SHORT AsyncKeyState; // bx
  GUID *v8; // rax

  if ( a2 )
    return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0 )
    return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
  if ( (unsigned int)(*a4 - 49) > 8 )
  {
    v8 = (GUID *)&HostAppEnvironment::s_WinHotkeys;
    while ( v8->Data1 != *a4 )
    {
      v8 = (GUID *)((char *)v8 + 4);
      if ( v8 == &GUID_c751d52a_f7ac_4280_886e_b6341626fd22 )
        return CallNextHookEx(0LL, a2, a3, (LPARAM)a4);
    }
  }
  return 1LL;
}
