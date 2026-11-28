/*
 * XREFs of KeyStateListDestroy @ 0x180065CE0
 * Callers:
 *     EnumTableClear @ 0x180066778 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x180066868 (StateObjectListClear.c)
 *     EnumStateClear @ 0x1800668B0 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
