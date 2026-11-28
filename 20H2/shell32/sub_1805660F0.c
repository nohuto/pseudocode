/*
 * XREFs of sub_1805660F0 @ 0x1805660F0
 * Callers:
 *     sub_180527FC0 @ 0x180527FC0 (sub_180527FC0.c)
 *     sub_18052C120 @ 0x18052C120 (sub_18052C120.c)
 *     sub_18052C1D0 @ 0x18052C1D0 (sub_18052C1D0.c)
 *     sub_18052C460 @ 0x18052C460 (sub_18052C460.c)
 *     sub_18052CED0 @ 0x18052CED0 (sub_18052CED0.c)
 *     sub_18052DE78 @ 0x18052DE78 (sub_18052DE78.c)
 * Callees:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 */

__int64 __fastcall sub_1805660F0(__int64 a1, LPITEMIDLIST *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *(_WORD *)a1 == 16396 )
    {
      if ( *(_QWORD *)(a1 + 8) )
        a1 = *(_QWORD *)(a1 + 8);
    }
    return sub_18001D744((unsigned __int16 *)a1, a2);
  }
  return result;
}
