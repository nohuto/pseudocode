/*
 * XREFs of sub_1C00613F4 @ 0x1C00613F4
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C006A4C4 @ 0x1C006A4C4 (sub_1C006A4C4.c)
 *     sub_1C006A61C @ 0x1C006A61C (sub_1C006A61C.c)
 */

__int64 __fastcall sub_1C00613F4(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // bx
  unsigned __int16 v4; // di
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  if ( *(_BYTE *)(a1 + 48) )
    return 3221225485LL;
  result = sub_1C006A4C4(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    sub_1C006A61C(a1, v4, v3);
    return 0LL;
  }
  return result;
}
