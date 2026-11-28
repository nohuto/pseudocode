/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x18001C464
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18001C3B8 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001C3E4 (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
