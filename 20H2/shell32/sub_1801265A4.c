/*
 * XREFs of sub_1801265A4 @ 0x1801265A4
 * Callers:
 *     sub_180020670 @ 0x180020670 (sub_180020670.c)
 *     sub_18031BDC0 @ 0x18031BDC0 (sub_18031BDC0.c)
 *     sub_1803AC960 @ 0x1803AC960 (sub_1803AC960.c)
 *     sub_1803B5F10 @ 0x1803B5F10 (sub_1803B5F10.c)
 *     sub_1803BBDB0 @ 0x1803BBDB0 (sub_1803BBDB0.c)
 *     sub_1803BBE00 @ 0x1803BBE00 (sub_1803BBE00.c)
 *     sub_1804D1A90 @ 0x1804D1A90 (sub_1804D1A90.c)
 *     sub_1804D1B00 @ 0x1804D1B00 (sub_1804D1B00.c)
 *     sub_1804D1B50 @ 0x1804D1B50 (sub_1804D1B50.c)
 *     sub_1804D1BA0 @ 0x1804D1BA0 (sub_1804D1BA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801265A4(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 0x7FFFFFFF )
    return 2147483646LL;
  result = (unsigned int)(*a1 - 1);
  *a1 = result;
  return result;
}
