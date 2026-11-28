/*
 * XREFs of sub_1801E97F0 @ 0x1801E97F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180023AC0 @ 0x180023AC0 (sub_180023AC0.c)
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 */

__int64 __fastcall sub_1801E97F0(__int64 a1, int a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( !a2 || (unsigned int)sub_180087D54(*(_QWORD *)(a1 + 1208), 1LL) )
    return sub_18005FB08(a1 - 8, 1u, 0, &stru_1805F5500, a3);
  else
    return sub_180023AC0(a1 - 8, a3);
}
