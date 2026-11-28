/*
 * XREFs of ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x180030E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180031A08 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

HRESULT __fastcall CImmersiveMonitorManager::OnShellHookMessage(
        CImmersiveMonitorManager *this,
        unsigned __int64 msg,
        __int64 msgParam)
{
  HRESULT result; // eax

  result = 0;
  if ( msg == 35 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage(
             (CImmersiveMonitorManager *)((char *)this - 120),
             ShellHookMessage,
             msgParam != 0);
  return result;
}
