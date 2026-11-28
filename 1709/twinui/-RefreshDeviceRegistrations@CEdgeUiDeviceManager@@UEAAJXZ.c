/*
 * XREFs of ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x18009F4E0
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180031A08 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEdgeUiDeviceManager::RefreshDeviceRegistrations(CEdgeUiDeviceManager *this)
{
  return CEdgeUiDeviceManager::_RegisterAllDevices((CEdgeUiDeviceManager *)((char *)this - 96));
}
