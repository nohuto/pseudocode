/*
 * XREFs of ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800288F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800295A0 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::OnShellHookMessage(CImmersiveMonitorManager *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 35 )
  {
    LOBYTE(a3) = a3 != 0;
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((char *)this - 112, 2LL, a3);
  }
  return result;
}
