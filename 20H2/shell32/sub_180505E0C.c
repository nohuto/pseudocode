/*
 * XREFs of sub_180505E0C @ 0x180505E0C
 * Callers:
 *     sub_180505910 @ 0x180505910 (sub_180505910.c)
 *     sub_180505BE8 @ 0x180505BE8 (sub_180505BE8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18055793C @ 0x18055793C (sub_18055793C.c)
 *     sub_18055797C @ 0x18055797C (sub_18055797C.c)
 */

__int64 __fastcall sub_180505E0C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-448h] BYREF
  char v12[1024]; // [rsp+40h] [rbp-438h] BYREF

  v11 = 0LL;
  *a5 = 0LL;
  v8 = sub_18055793C(a1, &v11);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      if ( a3 )
        v9 = sub_180056860(v12, 512LL, (const char *)L"SearchHistory\\%s\\%s", a2, a3);
      else
        v9 = sub_180056860(v12, 512LL, (const char *)L"SearchHistory\\%s", a2);
    }
    else
    {
      v9 = sub_180056860(v12, 512LL, (const char *)L"SearchHistory");
    }
    v8 = v9;
    if ( v9 >= 0 )
      v8 = sub_18055797C(v11, v12, a4, a5);
    CloseState(v11);
  }
  return (unsigned int)v8;
}
