/*
 * XREFs of sub_18010CFD4 @ 0x18010CFD4
 * Callers:
 *     sub_18002C3AC @ 0x18002C3AC (sub_18002C3AC.c)
 *     sub_180107480 @ 0x180107480 (sub_180107480.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_1801BC714 @ 0x1801BC714 (sub_1801BC714.c)
 *     sub_18020DAF0 @ 0x18020DAF0 (sub_18020DAF0.c)
 *     sub_1802219E0 @ 0x1802219E0 (sub_1802219E0.c)
 *     sub_1802CDE80 @ 0x1802CDE80 (sub_1802CDE80.c)
 *     sub_180309E14 @ 0x180309E14 (sub_180309E14.c)
 *     sub_180346E5C @ 0x180346E5C (sub_180346E5C.c)
 *     sub_18034FC34 @ 0x18034FC34 (sub_18034FC34.c)
 *     sub_180355D00 @ 0x180355D00 (sub_180355D00.c)
 *     sub_18035604C @ 0x18035604C (sub_18035604C.c)
 *     sub_1803567F8 @ 0x1803567F8 (sub_1803567F8.c)
 *     sub_1803F9780 @ 0x1803F9780 (sub_1803F9780.c)
 *     sub_1803F98B4 @ 0x1803F98B4 (sub_1803F98B4.c)
 *     sub_18047241C @ 0x18047241C (sub_18047241C.c)
 *     sub_180472520 @ 0x180472520 (sub_180472520.c)
 *     sub_1804A13E4 @ 0x1804A13E4 (sub_1804A13E4.c)
 *     sub_1804C3BC4 @ 0x1804C3BC4 (sub_1804C3BC4.c)
 *     sub_1805172D8 @ 0x1805172D8 (sub_1805172D8.c)
 * Callees:
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 */

__int64 __fastcall sub_18010CFD4(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v3; // edi
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = 0;
  if ( a2 )
  {
    sub_1800BBEB0(a1);
    v3 = sub_18003D210(v7, a3 + *(_QWORD *)(v7 + 8), v8);
    if ( v3 >= 0 )
    {
      sub_180062464((_WORD *)(*a1 + 2LL * a1[1]), a3 + 1, a2, a3);
      a1[1] += a3;
    }
  }
  return (unsigned int)v3;
}
