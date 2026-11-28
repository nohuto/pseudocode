/*
 * XREFs of IppCleanupLoopback @ 0x1C016C7A0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C016CC4C (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C016CD24 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
