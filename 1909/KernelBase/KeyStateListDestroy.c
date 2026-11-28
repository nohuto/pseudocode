/*
 * XREFs of KeyStateListDestroy @ 0x18000DDA0
 * Callers:
 *     EnumTableClear @ 0x18000EAF8 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18000EBE8 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18000EC5C (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
