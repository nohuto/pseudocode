/*
 * XREFs of EnumSubtreeStateClear @ 0x180048928
 * Callers:
 *     ClassKeyCountSubKeys @ 0x18000192C (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x180048514 (EnumStateClear.c)
 *     EnumStateInit @ 0x1800485F4 (EnumStateInit.c)
 *     EnumStateCompareSubtrees @ 0x180048958 (EnumStateCompareSubtrees.c)
 *     EnumStateGetNextEnum @ 0x18004913C (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x180049220 (EnumStateChooseNext.c)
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
