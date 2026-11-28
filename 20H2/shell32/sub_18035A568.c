/*
 * XREFs of sub_18035A568 @ 0x18035A568
 * Callers:
 *     sub_18035A740 @ 0x18035A740 (sub_18035A740.c)
 * Callees:
 *     sub_18035B870 @ 0x18035B870 (sub_18035B870.c)
 */

__int64 __fastcall sub_18035A568(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805BDF10;
  *(_QWORD *)(a1 + 8) = off_1805BDE80;
  *(_QWORD *)(a1 + 16) = off_1805BDDD8;
  *(_QWORD *)(a1 + 24) = off_1805BDDA8;
  *(_QWORD *)(a1 + 32) = off_1805BDD88;
  *(_QWORD *)(a1 + 40) = off_1805BDD68;
  *(_QWORD *)(a1 + 48) = off_1805BDD38;
  *(_QWORD *)(a1 + 56) = off_1805BDD18;
  *(_QWORD *)(a1 + 64) = off_1805BE090;
  *(_QWORD *)(a1 + 72) = off_1805BE070;
  *(_QWORD *)(a1 + 168) = off_1805BE048;
  *(_QWORD *)(a1 + 176) = off_1805BE020;
  *(_QWORD *)(a1 + 184) = off_1805BE000;
  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 )
    sub_18035B870(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  return sub_18035A644(a1);
}
