/*
 * XREFs of sub_1804ED48C @ 0x1804ED48C
 * Callers:
 *     sub_1804EE54C @ 0x1804EE54C (sub_1804EE54C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

_QWORD *__fastcall sub_1804ED48C(__int64 a1)
{
  _QWORD *result; // rax

  result = sub_180040F50(0x50uLL);
  if ( result )
  {
    result[5] = 1LL;
    *result = off_1805CE040;
    result[1] = off_1805B5F68;
    result[2] = off_1805B5EA0;
    result[3] = off_1805B5EC0;
    result[4] = off_1805B5E80;
    *((_DWORD *)result + 12) = 0;
    result[7] = 0LL;
    *((_DWORD *)result + 16) = 0;
    result[9] = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1200));
    result[9] = a1;
  }
  return result;
}
