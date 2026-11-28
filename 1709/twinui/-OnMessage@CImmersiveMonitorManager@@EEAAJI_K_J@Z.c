/*
 * XREFs of ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1802E34A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180031A08 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::OnMessage(
        CImmersiveMonitorManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  __int64 result; // rax

  result = 0LL;
  if ( msg == 26 && wParam == 47 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage(
             (CImmersiveMonitorManager *)((char *)this - 128),
             WorkAreaChanged,
             0);
  return result;
}
