/*
 * XREFs of EnumStateDestroy @ 0x18000E870
 * Callers:
 *     EnumTableRemoveKey @ 0x18000E7B0 (EnumTableRemoveKey.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 * Callees:
 *     EnumStateClear @ 0x18000EC6C (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
