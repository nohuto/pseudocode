/*
 * XREFs of ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x180052960
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x18005280C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::OnShellHookMessage(CImmersiveMonitorManager *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 35 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((LPARAM)this - 112, 2u, a3 != 0);
  return result;
}
