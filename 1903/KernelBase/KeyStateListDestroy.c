/*
 * XREFs of KeyStateListDestroy @ 0x18000DDB0
 * Callers:
 *     EnumTableClear @ 0x18000EB08 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18000EBF8 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18000EC6C (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
