/*
 * XREFs of KeyStateListDestroy @ 0x180065720
 * Callers:
 *     EnumTableClear @ 0x1800661B8 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x1800662A8 (StateObjectListClear.c)
 *     EnumStateClear @ 0x1800662F0 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
