/*
 * XREFs of ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1802BB160
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x18004CC48 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::OnMessage(CImmersiveMonitorManager *this, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 26 && a3 == 47 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((LPARAM)this - 120, 1u, 0);
  return result;
}
