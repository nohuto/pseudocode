/*
 * XREFs of sub_1800B45A4 @ 0x1800B45A4
 * Callers:
 *     sub_1800C5B20 @ 0x1800C5B20 (sub_1800C5B20.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B45A4(__int64 a1)
{
  int v1; // ebx
  char *v2; // rsi
  const WCHAR *v4; // r15
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // al
  unsigned int v9; // r14d
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  char *v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  WCHAR v15[80]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = sub_18008C614(a1, 0);
  if ( v1 >= 0 )
  {
    v2 = 0LL;
    v11 = 0LL;
    sub_1800B465C(&stru_1806D7230);
    if ( *(&pv + 1) == (LPVOID)1 )
    {
      v4 = *(const WCHAR **)pv;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      sub_1800B14A0((__int64)&v12);
      v5 = -1LL;
      v13 = -1LL;
      v14 = -1LL;
      v1 = sub_18008C100(v15, &v12);
      v8 = 1;
      if ( v1 < 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= 2 )
            break;
          v8 = CompareStringOrdinal(&v15[39 * v9], -1, &v4[39 * v9 + 260], -1, 1) == 2;
          ++v9;
        }
        while ( v8 );
      }
      if ( v1 == -2147024894 )
        v1 = 0;
      if ( v1 >= 0 && !v8 )
      {
        do
          ++v5;
        while ( v4[v5] );
        v1 = sub_180062A10(v7, v6, v4, v5, bIgnoreCase, &v11);
        v2 = v11;
      }
      sub_1800B14A0((__int64)&v12);
    }
    LeaveCriticalSection(&stru_1806D7230);
    if ( v2 )
    {
      if ( (unsigned int)SHCORE_162(sub_18044BBA0, v2, 0LL, 0LL, 0LL, 0LL, 0) )
      {
        return (unsigned int)-2147483638;
      }
      else
      {
        CoTaskMemFree(v2);
        return (unsigned int)sub_180036360();
      }
    }
  }
  return (unsigned int)v1;
}
