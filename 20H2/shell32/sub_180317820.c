/*
 * XREFs of sub_180317820 @ 0x180317820
 * Callers:
 *     sub_180317A58 @ 0x180317A58 (sub_180317A58.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

int __fastcall sub_180317820(__int64 a1, unsigned int a2, double a3)
{
  int v3; // edi
  __int64 v6; // rbx
  WCHAR *v7; // rax
  UINT v8; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 12) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a3, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v7 = NumberStr;
    v8 = 33180;
    return sub_180215AD0(v8, (LPWSTR)(a1 + 56), 0x104u, a2, v7);
  }
  if ( a3 >= 0.995 )
  {
    NumberStr[0] = 0;
    v6 = (unsigned int)(int)(a3 + *(double *)"");
    v7 = sub_180021464(v6, NumberStr, 0x15u);
    LOBYTE(v3) = (_DWORD)v6 != 1;
    v8 = v3 + 33181;
    return sub_180215AD0(v8, (LPWSTR)(a1 + 56), 0x104u, a2, v7);
  }
  Value[0] = 0;
  result = sub_180056860((char *)Value, 5LL, (const char *)L"%0.2f", a3);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = sub_180036360(), result >= 0) )
    {
      v7 = NumberStr;
      v8 = 33183;
      return sub_180215AD0(v8, (LPWSTR)(a1 + 56), 0x104u, a2, v7);
    }
  }
  return result;
}
