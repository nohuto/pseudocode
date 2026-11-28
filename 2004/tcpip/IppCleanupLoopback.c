/*
 * XREFs of IppCleanupLoopback @ 0x1C016B9D0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C016BE7C (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C016BF54 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
