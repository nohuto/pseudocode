/*
 * XREFs of sub_180085020 @ 0x180085020
 * Callers:
 *     sub_180084E10 @ 0x180084E10 (sub_180084E10.c)
 *     sub_180087470 @ 0x180087470 (sub_180087470.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_18010426C @ 0x18010426C (sub_18010426C.c)
 *     sub_180135220 @ 0x180135220 (sub_180135220.c)
 * Callees:
 *     sub_180109B20 @ 0x180109B20 (sub_180109B20.c)
 */

__int64 __fastcall sub_180085020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180109B20((LPVOID)a1);
  return v1;
}
