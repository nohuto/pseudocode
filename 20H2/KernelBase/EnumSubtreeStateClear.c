/*
 * XREFs of EnumSubtreeStateClear @ 0x180010710
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001590 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x18000FADC (EnumStateClear.c)
 *     EnumStateInit @ 0x18000FB78 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x180010158 (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x18001023C (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x1800105C4 (EnumStateCompareSubtrees.c)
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
