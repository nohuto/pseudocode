/*
 * XREFs of sub_1804DF540 @ 0x1804DF540
 * Callers:
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 * Callees:
 *     sub_180034510 @ 0x180034510 (sub_180034510.c)
 *     sub_1804E0698 @ 0x1804E0698 (sub_1804E0698.c)
 */

__int64 __fastcall sub_1804DF540(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  *a2 = 0;
  *a3 = 0;
  result = sub_1804E0698(a1, 0LL, 0LL);
  if ( (int)result >= 0 )
    return sub_180034510(a1, a2, a3);
  return result;
}
