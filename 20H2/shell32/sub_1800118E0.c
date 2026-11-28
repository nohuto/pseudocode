/*
 * XREFs of sub_1800118E0 @ 0x1800118E0
 * Callers:
 *     sub_180011AAC @ 0x180011AAC (sub_180011AAC.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800118E0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 result; // rax
  const WCHAR *v5; // rcx
  __int64 v6; // rax
  _BYTE v7[592]; // [rsp+30h] [rbp-268h] BYREF

  result = sub_180056860(v7, 292LL, L"%s.%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = &pszStart;
    if ( a3 )
      v5 = a3;
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return SKSetValueW(20513LL, 0LL, v7, 1LL, a3, 2 * (int)v6 + 2);
  }
  return result;
}
