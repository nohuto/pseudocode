/*
 * XREFs of sub_18054D850 @ 0x18054D850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

_QWORD *__fastcall sub_18054D850(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = sub_180040F50(0x28uLL);
  if ( result )
  {
    result[4] = 0LL;
    *result = &off_1805ABD60;
    *((_DWORD *)result + 2) = 1;
    result[3] = a2;
  }
  return result;
}
