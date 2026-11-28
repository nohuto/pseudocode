/*
 * XREFs of sub_1801CA140 @ 0x1801CA140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CF3C4 @ 0x1801CF3C4 (sub_1801CF3C4.c)
 *     sub_1801D75B4 @ 0x1801D75B4 (sub_1801D75B4.c)
 */

__int64 __fastcall sub_1801CA140(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
    *a2 = sub_1801D75B4(a1 + 68);
  if ( a3 )
    *a3 = sub_1801CF3C4(a1 - 64);
  return 0LL;
}
