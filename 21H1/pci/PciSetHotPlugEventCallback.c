/*
 * XREFs of PciSetHotPlugEventCallback @ 0x1C00210F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall PciSetHotPlugEventCallback(__int64 a1, struct _KEVENT *a2)
{
  return KeSetEvent(a2, 0, 0);
}
