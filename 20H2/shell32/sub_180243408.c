/*
 * XREFs of sub_180243408 @ 0x180243408
 * Callers:
 *     sub_180240F00 @ 0x180240F00 (sub_180240F00.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180243408(__int64 a1, unsigned int a2, WCHAR *a3)
{
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 == -10 )
  {
    LoadStringW(hInstance, 0x3027u, a3, 1024);
    return 0LL;
  }
  else if ( a2 == 100 )
  {
    LoadStringW(hInstance, *(_DWORD *)(a1 + 176), Buffer, 260);
    return sub_180056860((char *)a3, 1024LL, (const char *)Buffer, 100LL);
  }
  else
  {
    LoadStringW(hInstance, *(_DWORD *)(a1 + 180), Buffer, 260);
    return sub_180056860((char *)a3, 1024LL, (const char *)Buffer, a2, a2 + 9);
  }
}
