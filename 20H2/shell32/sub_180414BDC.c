/*
 * XREFs of sub_180414BDC @ 0x180414BDC
 * Callers:
 *     sub_180413C50 @ 0x180413C50 (sub_180413C50.c)
 *     sub_1804157F0 @ 0x1804157F0 (sub_1804157F0.c)
 * Callees:
 *     sub_18010C964 @ 0x18010C964 (sub_18010C964.c)
 */

__int64 __fastcall sub_180414BDC(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 528);
  if ( !v1 && a1 )
    sub_18010C964((LPVOID)a1);
  return v1;
}
