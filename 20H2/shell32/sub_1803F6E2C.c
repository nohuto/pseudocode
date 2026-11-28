/*
 * XREFs of sub_1803F6E2C @ 0x1803F6E2C
 * Callers:
 *     sub_1803F76E0 @ 0x1803F76E0 (sub_1803F76E0.c)
 *     sub_1803F7E00 @ 0x1803F7E00 (sub_1803F7E00.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803F7210 @ 0x1803F7210 (sub_1803F7210.c)
 */

__int64 *__fastcall sub_1803F6E2C(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rax

  *a1 = 0LL;
  v2 = sub_1801119B0(0x48uLL);
  if ( v2 )
  {
    v3 = sub_1803F7210(v2);
    sub_1801E4ED4(a1, v3);
  }
  return a1;
}
