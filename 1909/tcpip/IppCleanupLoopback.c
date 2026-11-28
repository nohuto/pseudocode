/*
 * XREFs of IppCleanupLoopback @ 0x1C018A9F0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C018AB44 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C018AC1C (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
