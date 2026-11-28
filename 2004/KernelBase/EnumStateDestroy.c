/*
 * XREFs of EnumStateDestroy @ 0x1800664E0
 * Callers:
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18006642C (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x1800668B0 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
