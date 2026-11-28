/*
 * XREFs of sub_1800DEC10 @ 0x1800DEC10
 * Callers:
 *     sub_1800DE8A0 @ 0x1800DE8A0 (sub_1800DE8A0.c)
 *     sub_1800DEB60 @ 0x1800DEB60 (sub_1800DEB60.c)
 *     sub_180135300 @ 0x180135300 (sub_180135300.c)
 *     sub_180135310 @ 0x180135310 (sub_180135310.c)
 *     sub_180135320 @ 0x180135320 (sub_180135320.c)
 *     sub_180135330 @ 0x180135330 (sub_180135330.c)
 *     sub_1803D0DEC @ 0x1803D0DEC (sub_1803D0DEC.c)
 * Callees:
 *     sub_1800DECAC @ 0x1800DECAC (sub_1800DECAC.c)
 */

__int64 __fastcall sub_1800DEC10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    sub_1800DECAC((LPVOID)a1);
  return v1;
}
