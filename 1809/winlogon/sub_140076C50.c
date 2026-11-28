/*
 * XREFs of sub_140076C50 @ 0x140076C50
 * Callers:
 *     sub_1400765D0 @ 0x1400765D0 (sub_1400765D0.c)
 * Callees:
 *     sub_1400526D0 @ 0x1400526D0 (sub_1400526D0.c)
 */

__int64 sub_140076C50(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rdx
  int v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  v4 = 0;
  if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( v3 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_1400526D0(a1, v3, (__int64)a3, a3, va);
  }
  return (unsigned int)v4;
}
