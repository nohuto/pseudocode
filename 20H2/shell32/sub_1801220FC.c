/*
 * XREFs of sub_1801220FC @ 0x1801220FC
 * Callers:
 *     sub_18012109C @ 0x18012109C (sub_18012109C.c)
 *     sub_180121438 @ 0x180121438 (sub_180121438.c)
 *     sub_180123AF8 @ 0x180123AF8 (sub_180123AF8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801220FC(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v5 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  return CompareStringOrdinal(a2, v5, a3, v4, 1) != 2;
}
