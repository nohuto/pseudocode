/*
 * XREFs of sub_1805296B0 @ 0x1805296B0
 * Callers:
 *     sub_180528330 @ 0x180528330 (sub_180528330.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 *     sub_18052B960 @ 0x18052B960 (sub_18052B960.c)
 *     sub_18052E5F0 @ 0x18052E5F0 (sub_18052E5F0.c)
 *     sub_18052F020 @ 0x18052F020 (sub_18052F020.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 *     sub_18052FB20 @ 0x18052FB20 (sub_18052FB20.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1805291B8 @ 0x1805291B8 (sub_1805291B8.c)
 *     sub_180529DB0 @ 0x180529DB0 (sub_180529DB0.c)
 *     sub_18052A350 @ 0x18052A350 (sub_18052A350.c)
 *     sub_18052A470 @ 0x18052A470 (sub_18052A470.c)
 */

__int64 __fastcall sub_1805296B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x70uLL);
  if ( v6 )
    v7 = sub_1805291B8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_180529DB0(v7, a1, a2);
    if ( v5 >= 0 )
      v5 = sub_18052A350(v7);
    sub_18052A470(v7);
  }
  return (unsigned int)v5;
}
