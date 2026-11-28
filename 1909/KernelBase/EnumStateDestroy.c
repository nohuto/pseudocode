/*
 * XREFs of EnumStateDestroy @ 0x18000E860
 * Callers:
 *     EnumTableRemoveKey @ 0x18000E7A0 (EnumTableRemoveKey.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 * Callees:
 *     EnumStateClear @ 0x18000EC5C (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
