/*
 * XREFs of sub_180309B70 @ 0x180309B70
 * Callers:
 *     sub_180132580 @ 0x180132580 (sub_180132580.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x1802A9DD0 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     sub_180302774 @ 0x180302774 (sub_180302774.c)
 */

__int64 __fastcall sub_180309B70(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180302774((char *)a1);
  return v1;
}
