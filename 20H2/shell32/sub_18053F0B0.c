/*
 * XREFs of sub_18053F0B0 @ 0x18053F0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

_DWORD *__fastcall sub_18053F0B0(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax

  result = sub_180040F50(0x20uLL);
  if ( result )
  {
    result[2] = 1;
    *(_QWORD *)result = off_1805ABD38;
    *((_QWORD *)result + 3) = a2;
  }
  return result;
}
