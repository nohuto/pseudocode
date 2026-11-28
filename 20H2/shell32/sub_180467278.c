/*
 * XREFs of sub_180467278 @ 0x180467278
 * Callers:
 *     sub_1804670FD @ 0x1804670FD (sub_1804670FD.c)
 * Callees:
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

__int64 __fastcall sub_180467278(int *a1)
{
  __int64 result; // rax

  if ( *a1 >= 0 )
  {
    result = sub_18050E48C(&stru_1806D4690);
    *a1 = -2147024875;
  }
  return result;
}
