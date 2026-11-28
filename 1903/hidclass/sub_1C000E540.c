/*
 * XREFs of sub_1C000E540 @ 0x1C000E540
 * Callers:
 *     sub_1C000E420 @ 0x1C000E420 (sub_1C000E420.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C000E540(__int16 *a1, const wchar_t *a2, ...)
{
  unsigned __int16 v2; // r8
  unsigned int v3; // esi
  wchar_t *v5; // r10
  size_t v6; // rbx
  int v7; // r9d
  unsigned __int16 v8; // ax
  int v9; // eax
  va_list Args; // [rsp+50h] [rbp+18h] BYREF

  va_start(Args, a2);
  v2 = *a1;
  v3 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( (*a1 & 1) != 0 || (v8 = a1[1], (v8 & 1) != 0) || v2 > v8 || v8 == 0xFFFF || !*((_QWORD *)a1 + 1) && (v2 || v8) )
  {
    v7 = -1073741811;
  }
  else
  {
    v5 = (wchar_t *)*((_QWORD *)a1 + 1);
    v6 = (unsigned __int64)v8 >> 1;
  }
  if ( v7 < 0 )
    return (unsigned int)v7;
  v9 = vsnwprintf(v5, v6, a2, Args);
  if ( v9 < 0 || v9 > v6 )
  {
    LOWORD(v9) = v6;
    v3 = -2147483643;
  }
  *a1 = 2 * v9;
  return v3;
}
