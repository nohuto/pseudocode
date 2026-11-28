/*
 * XREFs of sub_18049B910 @ 0x18049B910
 * Callers:
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_18049B910(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1801119B0(0x28uLL);
  if ( v2 )
  {
    v2[1] = 0LL;
    *v2 = off_1805CC0A8;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *((_DWORD *)v2 + 8) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (__int64)v2;
  sub_180021C14(a1);
  return a1;
}
