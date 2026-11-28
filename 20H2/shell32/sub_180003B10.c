/*
 * XREFs of sub_180003B10 @ 0x180003B10
 * Callers:
 *     sub_180003750 @ 0x180003750 (sub_180003750.c)
 *     sub_1800037E0 @ 0x1800037E0 (sub_1800037E0.c)
 *     sub_180227150 @ 0x180227150 (sub_180227150.c)
 * Callees:
 *     sub_180003B44 @ 0x180003B44 (sub_180003B44.c)
 */

__int64 __fastcall sub_180003B10(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 - 8;
  return sub_180003B44(a1 - 8, 393216LL, a2, a3, &v4);
}
