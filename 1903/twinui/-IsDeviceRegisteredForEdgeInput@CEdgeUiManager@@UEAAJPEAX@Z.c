/*
 * XREFs of ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F5910
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F66C8 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 */

_BOOL8 __fastcall CEdgeUiManager::IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *hDevice)
{
  return !CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 152), hDevice);
}
