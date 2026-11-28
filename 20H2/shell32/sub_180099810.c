/*
 * XREFs of sub_180099810 @ 0x180099810
 * Callers:
 *     sub_180099770 @ 0x180099770 (sub_180099770.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

__int64 __fastcall sub_180099810(__int64 a1)
{
  __int64 result; // rax

  sub_180099A4C();
  *(_DWORD *)(a1 + 292) = 0;
  *(_QWORD *)(a1 + 2936) = 0LL;
  *(_QWORD *)a1 = &off_180592DB0;
  *(_QWORD *)(a1 + 200) = off_180592D98;
  *(_QWORD *)(a1 + 208) = off_180592D70;
  *(_QWORD *)(a1 + 224) = off_180592D38;
  *(_QWORD *)(a1 + 232) = off_180592D08;
  result = a1;
  *(_DWORD *)(a1 + 300) = 1;
  return result;
}
