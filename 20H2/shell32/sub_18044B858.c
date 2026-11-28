/*
 * XREFs of sub_18044B858 @ 0x18044B858
 * Callers:
 *     sub_1800C5B20 @ 0x1800C5B20 (sub_1800C5B20.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 *     sub_18008C398 @ 0x18008C398 (sub_18008C398.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18044B858(__int64 a1, char **a2)
{
  int v3; // ebx
  unsigned int i; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  LPCWCH lpString2; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  _WORD v17[80]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v3 = sub_18008C614(a1, 0);
  if ( v3 >= 0 )
  {
    sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D7230);
    lpString2 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_1800B14A0((__int64)&lpString2);
    v15 = -1LL;
    v16 = -1LL;
    v3 = sub_18008C100(v17, (__int64 *)&lpString2);
    for ( i = 0; v3 >= 0; ++i )
    {
      if ( *a2 || i >= (unsigned __int64)*(&pv + 1) )
        break;
      lpString1 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      sub_1800B14A0((__int64)&lpString1);
      v12 = -1LL;
      v13 = -1LL;
      v3 = sub_18008C398(78LL * i + 520 + *((_QWORD *)pv + i), &lpString1);
      if ( v3 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        v7 = (const WCHAR *)*((_QWORD *)pv + i);
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        v3 = sub_180062A10(v6, v5, v7, v8, bIgnoreCase, a2);
      }
      sub_1800B14A0((__int64)&lpString1);
    }
    LeaveCriticalSection(&stru_1806D7230);
    sub_1800B14A0((__int64)&lpString2);
  }
  return (unsigned int)v3;
}
