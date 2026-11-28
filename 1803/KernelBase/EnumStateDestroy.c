/*
 * XREFs of EnumStateDestroy @ 0x18005B090
 * Callers:
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x18005B400 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
