/*
 * XREFs of sub_1802EF9D0 @ 0x1802EF9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1802EFAE8 @ 0x1802EFAE8 (sub_1802EFAE8.c)
 */

__int64 __fastcall sub_1802EF9D0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  _WORD *v2; // rsi
  __int64 result; // rax

  v2 = (_WORD *)(a1 + 72);
  PropVariantClear((PROPVARIANT *)(a1 + 72));
  result = sub_18002BEC8(a2, (__int64)v2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 68) = 0;
    if ( (*v2 & 0x3000) != 0 )
      return sub_1802EFAE8(v2, a1 + 60, a1 + 64, a1 + 56);
    else
      *(_DWORD *)(a1 + 68) = 1;
  }
  return result;
}
