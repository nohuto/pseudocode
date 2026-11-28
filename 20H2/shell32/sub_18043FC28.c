/*
 * XREFs of sub_18043FC28 @ 0x18043FC28
 * Callers:
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_18043FC28(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1801119B0(0x18uLL);
  if ( v2 )
  {
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 0;
    *v2 = off_1805C7968;
  }
  *a1 = (__int64)v2;
  sub_180021C14(a1);
  return a1;
}
