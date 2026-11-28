/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x18000E568
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180007660 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18000E4D8 (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
