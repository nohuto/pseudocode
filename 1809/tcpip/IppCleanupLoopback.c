/*
 * XREFs of IppCleanupLoopback @ 0x1C01897D0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C0189914 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C01899EC (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
