/*
 * XREFs of sub_1803D9C84 @ 0x1803D9C84
 * Callers:
 *     sub_1803E0C60 @ 0x1803E0C60 (sub_1803E0C60.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_1803D9C84(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1801119B0(0x30uLL);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    *v2 = off_1805C21A8;
    *((_DWORD *)v2 + 10) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (__int64)v2;
  sub_180021C14(a1);
  return a1;
}
