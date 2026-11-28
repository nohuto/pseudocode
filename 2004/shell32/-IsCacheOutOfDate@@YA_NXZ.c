/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x1800159A8
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1800158DC (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x180015918 (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
