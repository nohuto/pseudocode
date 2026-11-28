/*
 * XREFs of sub_1800D8E50 @ 0x1800D8E50
 * Callers:
 *     sub_1800D8D50 @ 0x1800D8D50 (sub_1800D8D50.c)
 *     sub_1801370F0 @ 0x1801370F0 (sub_1801370F0.c)
 * Callees:
 *     sub_180103CA8 @ 0x180103CA8 (sub_180103CA8.c)
 */

__int64 __fastcall sub_1800D8E50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180103CA8((LPVOID)a1);
  return v1;
}
