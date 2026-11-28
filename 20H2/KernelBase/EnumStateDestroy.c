/*
 * XREFs of EnumStateDestroy @ 0x18000D8D0
 * Callers:
 *     EnumTableRemoveKey @ 0x1800023B8 (EnumTableRemoveKey.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 * Callees:
 *     EnumStateClear @ 0x18000FADC (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
