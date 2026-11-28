/*
 * XREFs of sub_180281FF8 @ 0x180281FF8
 * Callers:
 *     sub_180282EA8 @ 0x180282EA8 (sub_180282EA8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180282060 @ 0x180282060 (sub_180282060.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180281FF8(__int64 *a1)
{
  LPVOID v2; // rcx
  __int64 v3; // rax

  v2 = sub_1801119B0(0x18uLL);
  v3 = 0LL;
  if ( v2 )
    v3 = sub_180282060(v2);
  *a1 = v3;
  return a1;
}
