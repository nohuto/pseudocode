/*
 * XREFs of ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x180088980
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180088848 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::OnShellHookMessage(
        CImmersiveMonitorManager *this,
        unsigned __int64 msg,
        __int64 msgParam)
{
  __int64 result; // rax

  result = 0LL;
  if ( msg == 35 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage(
             (CImmersiveMonitorManager *)((char *)this - 112),
             ShellHookMessage,
             msgParam != 0);
  return result;
}
