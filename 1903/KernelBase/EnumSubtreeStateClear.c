/*
 * XREFs of EnumSubtreeStateClear @ 0x18000F550
 * Callers:
 *     ClassKeyCountSubKeys @ 0x18000E418 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x18000EC6C (EnumStateClear.c)
 *     EnumStateInit @ 0x18000ECD4 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x18000EF4C (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x18000F030 (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x18000F404 (EnumStateCompareSubtrees.c)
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
