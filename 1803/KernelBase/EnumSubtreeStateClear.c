/*
 * XREFs of EnumSubtreeStateClear @ 0x18005BCB8
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001144 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x18005B400 (EnumStateClear.c)
 *     EnumStateInit @ 0x18005B45C (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x18005B6EC (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x18005B7C8 (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x18005BB7C (EnumStateCompareSubtrees.c)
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
