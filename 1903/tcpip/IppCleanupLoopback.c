/*
 * XREFs of IppCleanupLoopback @ 0x1C018B000
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C018B154 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C018B22C (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
