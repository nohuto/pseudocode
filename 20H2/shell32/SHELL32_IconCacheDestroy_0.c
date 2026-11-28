/*
 * XREFs of SHELL32_IconCacheDestroy_0 @ 0x1800CEEAC
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     SHELL32_IconCacheDestroy @ 0x1800CEEA0 (SHELL32_IconCacheDestroy.c)
 *     sub_1802685D4 @ 0x1802685D4 (sub_1802685D4.c)
 * Callees:
 *     sub_18026D330 @ 0x18026D330 (sub_18026D330.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 */

__int64 SHELL32_IconCacheDestroy_0()
{
  __int64 result; // rax

  if ( qword_1806D71A8 )
  {
    sub_18026D330(qword_1806D71A8);
    result = sub_18026D980(qword_1806D71A8);
    qword_1806D71A8 = 0LL;
  }
  return result;
}
