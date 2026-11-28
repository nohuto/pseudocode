/*
 * XREFs of EnumStateDestroy @ 0x1800463B0
 * Callers:
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x1800460F0 (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x180048514 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
