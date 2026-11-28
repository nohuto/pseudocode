/*
 * XREFs of ?GetIids@CDeviceActivatedEventArgs@@WMI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CCF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CDeviceActivatedEventArgs::GetIids((CDeviceActivatedEventArgs *)(a1 - 200), a2, a3);
}
