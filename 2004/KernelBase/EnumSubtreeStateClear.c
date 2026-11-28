/*
 * XREFs of EnumSubtreeStateClear @ 0x1800671D8
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001B8C (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x1800668B0 (EnumStateClear.c)
 *     EnumStateInit @ 0x18006694C (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x180066BC8 (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x180066CAC (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x18006708C (EnumStateCompareSubtrees.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall EnumSubtreeStateClear(void **a1)
{
  void **v1; // r8
  BOOLEAN result; // al

  v1 = (void **)*a1;
  if ( *a1 )
  {
    result = (_BYTE)a1 + 24;
    if ( v1 != a1 + 3 )
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  *a1 = 0LL;
  return result;
}
