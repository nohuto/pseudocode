/*
 * XREFs of KeyStateListDestroy @ 0x18005AFB0
 * Callers:
 *     EnumTableClear @ 0x18005B2FC (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18005B3C0 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18005B400 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
