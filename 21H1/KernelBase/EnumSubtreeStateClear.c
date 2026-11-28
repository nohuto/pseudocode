/*
 * XREFs of EnumSubtreeStateClear @ 0x180066C18
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001B8C (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x1800662F0 (EnumStateClear.c)
 *     EnumStateInit @ 0x18006638C (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x180066608 (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x1800666EC (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x180066ACC (EnumStateCompareSubtrees.c)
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
