/*
 * XREFs of ?QueryInterface@CDeviceActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDeviceActivatedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDeviceActivatedEventArgs::QueryInterface((CDeviceActivatedEventArgs *)(a1 - 128), a2, a3);
}
