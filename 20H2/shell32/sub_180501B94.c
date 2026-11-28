/*
 * XREFs of sub_180501B94 @ 0x180501B94
 * Callers:
 *     sub_180501AC0 @ 0x180501AC0 (sub_180501AC0.c)
 *     sub_180501C58 @ 0x180501C58 (sub_180501C58.c)
 *     sub_180501DF0 @ 0x180501DF0 (sub_180501DF0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180505CDC @ 0x180505CDC (sub_180505CDC.c)
 */

signed int __fastcall sub_180501B94(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  signed int result; // eax
  __int64 v8; // rax
  char v9[1024]; // [rsp+30h] [rbp-438h] BYREF

  result = sub_180505CDC();
  if ( result >= 0 )
  {
    if ( result )
    {
      return -2147024846;
    }
    else
    {
      if ( a2 )
        result = sub_180056860(v9, 512LL, (const char *)L"SearchHistory\\%s\\%s", a1, a2);
      else
        result = sub_180056860(v9, 512LL, (const char *)L"SearchHistory\\%s", a1);
      if ( result >= 0 )
      {
        LODWORD(v8) = PathIsRootW_0((LPCWSTR)1);
        *a4 = v8;
        if ( v8 )
          return 0;
        else
          return sub_180036360();
      }
    }
  }
  return result;
}
