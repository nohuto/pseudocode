/*
 * XREFs of EnumStateDestroy @ 0x180065F20
 * Callers:
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180065E6C (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x1800662F0 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
