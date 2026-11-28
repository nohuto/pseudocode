/*
 * XREFs of sub_180319310 @ 0x180319310
 * Callers:
 *     sub_180319468 @ 0x180319468 (sub_180319468.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

int __fastcall sub_180319310(__int64 a1, double a2)
{
  int v2; // edi
  __int64 v4; // rbx
  WCHAR *v5; // r9
  UINT v6; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 68) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a2, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v5 = NumberStr;
    v6 = 33200;
    return sub_180215AD0(v6, (LPWSTR)(a1 + 1496), 0x104u, v5);
  }
  if ( a2 >= 0.995 )
  {
    NumberStr[0] = 0;
    v4 = (unsigned int)(int)(a2 + *(double *)"");
    v5 = sub_180021464(v4, NumberStr, 0x15u);
    LOBYTE(v2) = (_DWORD)v4 != 1;
    v6 = v2 + 33201;
    return sub_180215AD0(v6, (LPWSTR)(a1 + 1496), 0x104u, v5);
  }
  Value[0] = 0;
  result = sub_180056860((char *)Value, 5LL, (const char *)L"%0.2f", a2);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = sub_180036360(), result >= 0) )
    {
      v5 = NumberStr;
      v6 = 33203;
      return sub_180215AD0(v6, (LPWSTR)(a1 + 1496), 0x104u, v5);
    }
  }
  return result;
}
