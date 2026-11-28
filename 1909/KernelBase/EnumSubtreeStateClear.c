/*
 * XREFs of EnumSubtreeStateClear @ 0x18000F540
 * Callers:
 *     ClassKeyCountSubKeys @ 0x18000E408 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x18000EC5C (EnumStateClear.c)
 *     EnumStateInit @ 0x18000ECC4 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x18000EF3C (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x18000F020 (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x18000F3F4 (EnumStateCompareSubtrees.c)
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
