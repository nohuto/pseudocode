/*
 * XREFs of sub_14005E044 @ 0x14005E044
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_1400701F8 @ 0x1400701F8 (sub_1400701F8.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_14005E044(void *a1)
{
  RtlEnterCriticalSection(&stru_1400AA4C0);
  hToken = a1;
  return RtlLeaveCriticalSection(&stru_1400AA4C0);
}
