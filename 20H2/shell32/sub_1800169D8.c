/*
 * XREFs of sub_1800169D8 @ 0x1800169D8
 * Callers:
 *     sub_1800167E0 @ 0x1800167E0 (sub_1800167E0.c)
 *     sub_180016988 @ 0x180016988 (sub_180016988.c)
 *     sub_180583FAC @ 0x180583FAC (sub_180583FAC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800169D8(const WCHAR *a1, int a2, const WCHAR *a3, int a4)
{
  char v4; // bl

  if ( a2 != a4 )
    return 0;
  v4 = 1;
  if ( CompareStringOrdinal(a1, -1, a3, -1, 1) != 2 )
    return 0;
  return v4;
}
