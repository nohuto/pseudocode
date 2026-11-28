/*
 * XREFs of KeyStateListDestroy @ 0x180086820
 * Callers:
 *     EnumTableClear @ 0x18000F9A4 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18000FA94 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18000FADC (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(_QWORD *a1)
{
  StateObjectListClear((__int64)a1, (void (__fastcall *)(__int64))EnumStateDestroy);
  EnumStateClear(a1 + 7);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
