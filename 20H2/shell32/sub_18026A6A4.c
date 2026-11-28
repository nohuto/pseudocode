/*
 * XREFs of sub_18026A6A4 @ 0x18026A6A4
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 *     sub_18026B9D0 @ 0x18026B9D0 (sub_18026B9D0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18026A6A4(__int64 a1)
{
  BOOL result; // eax

  CloseThemeData(*(HTHEME *)(a1 + 72));
  result = DeleteObject(*(HGDIOBJ *)(a1 + 80));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
