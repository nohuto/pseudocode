/*
 * XREFs of sub_18035A2F4 @ 0x18035A2F4
 * Callers:
 *     sub_18035BA30 @ 0x18035BA30 (sub_18035BA30.c)
 *     sub_18035C250 @ 0x18035C250 (sub_18035C250.c)
 * Callees:
 *     sub_18035A458 @ 0x18035A458 (sub_18035A458.c)
 */

__int64 __fastcall sub_18035A2F4(__int64 a1, __int64 a2)
{
  sub_18035A458(a1, a2, &stru_18060AE68, 1LL);
  *(_DWORD *)(a1 + 208) = -1;
  *(_QWORD *)(a1 + 200) = 0LL;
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
  *(_QWORD *)(a1 + 192) = a2;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 208);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  }
  return a1;
}
