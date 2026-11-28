/*
 * XREFs of ?QueryInterface@CDeviceActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CDeviceActivatedEventArgs::QueryInterface((CDeviceActivatedEventArgs *)(a1 - 8), a2, a3);
}
