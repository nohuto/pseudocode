/*
 * XREFs of KeyStateListDestroy @ 0x1800816B0
 * Callers:
 *     EnumTableClear @ 0x1800461A4 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x180046284 (StateObjectListClear.c)
 *     EnumStateClear @ 0x180048514 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(_QWORD *a1)
{
  StateObjectListClear((__int64)a1, (void (__fastcall *)(__int64))EnumStateDestroy);
  EnumStateClear(a1 + 7);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
