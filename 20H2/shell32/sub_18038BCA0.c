/*
 * XREFs of sub_18038BCA0 @ 0x18038BCA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800BA3E4 @ 0x1800BA3E4 (sub_1800BA3E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18038BA4C @ 0x18038BA4C (sub_18038BA4C.c)
 */

__int64 __fastcall sub_18038BCA0(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-1128h] BYREF
  WCHAR Buffer[80]; // [rsp+30h] [rbp-1118h] BYREF
  WCHAR v11[2088]; // [rsp+D0h] [rbp-1078h] BYREF

  v6 = 0;
  v7 = a3 >> 31;
  *lpBuffer = 0;
  if ( (int)sub_1800BA3E4(a1, a2, a3, &v9) < 0 )
  {
    LoadStringW(hInstance, v7 + 49859, lpBuffer, cchBufferMax);
  }
  else
  {
    sub_18038BA4C(v9, v11, 0x824u);
    if ( LoadStringW(hInstance, v7 + 49857, Buffer, 80) )
      return (unsigned int)sub_180056860((char *)lpBuffer, cchBufferMax, (const char *)Buffer, v11);
    else
      return (unsigned int)-2147418113;
  }
  return v6;
}
