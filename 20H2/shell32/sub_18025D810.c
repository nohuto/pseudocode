/*
 * XREFs of sub_18025D810 @ 0x18025D810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18025D810(__int64 a1, __int64 a2, char **a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-238h]
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    LODWORD(v6) = *(_DWORD *)(a1 + 48);
    result = sub_180056860((char *)v7, 260LL, (const char *)L"%s,-%u");
  }
  else
  {
    result = 2147500033LL;
  }
  if ( (int)result >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v7[v5] );
    return sub_180062A10(a1, a2, v7, v5, v6, a3);
  }
  return result;
}
