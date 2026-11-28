/*
 * XREFs of ?SetProjectForceDisplayDeviceList@CDevicesFlow@@UEAAJH@Z @ 0x180391E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetProjectForceDisplayDeviceList(CDevicesFlow *this, int fForce)
{
  this->_dfFlags = fForce != 0;
  return 0LL;
}
