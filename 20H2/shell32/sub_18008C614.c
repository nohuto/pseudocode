/*
 * XREFs of sub_18008C614 @ 0x18008C614
 * Callers:
 *     sub_1800B45A4 @ 0x1800B45A4 (sub_1800B45A4.c)
 *     sub_1802902A0 @ 0x1802902A0 (sub_1802902A0.c)
 *     sub_18044B858 @ 0x18044B858 (sub_18044B858.c)
 *     sub_18044BA1C @ 0x18044BA1C (sub_18044BA1C.c)
 * Callees:
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18008C5B4 @ 0x18008C5B4 (sub_18008C5B4.c)
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_18008C84C @ 0x18008C84C (sub_18008C84C.c)
 *     sub_18008E1F4 @ 0x18008E1F4 (sub_18008E1F4.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18008C614(__int64 a1, char a2)
{
  int v3; // edi
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  char *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _OWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF

  sub_1800B465C(&stru_1806D7230);
  v3 = 0;
  v4 = SHCORE_130(9LL);
  v5 = v4;
  if ( a2 || dword_1806D7268 != v4 )
  {
    v19[0] = *(_OWORD *)&::pv;
    v19[1] = xmmword_1806D7280;
    *(_OWORD *)&::pv = 0uLL;
    xmmword_1806D7280 = 0uLL;
    sub_18008C5B4(&::pv);
    v3 = sub_18001E284(&::pv, 2uLL);
    if ( v3 >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v3 = sub_18008E1F4(&v15);
      v7 = 0LL;
      if ( v3 >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          if ( v7 >= v16 )
            goto LABEL_17;
          v3 = sub_1800A6F0C(v6, 1LL, 676LL, &pv);
          if ( v3 >= 0 )
            break;
LABEL_16:
          ++v7;
          if ( v3 < 0 )
            goto LABEL_17;
        }
        v9 = (char *)pv;
        v3 = sub_180055790(pv, 260LL, *(_QWORD *)(v8 + 8 * v7));
        if ( v3 < 0 )
        {
LABEL_15:
          CoTaskMemFree(v9);
          goto LABEL_16;
        }
        v3 = sub_18008C84C(v9, v9 + 520);
        if ( v3 < 0 )
        {
          if ( v3 == -2147024894 )
            v3 = 0;
          goto LABEL_15;
        }
        v3 = 0;
        v10 = (__int64)*(&::pv + 1);
        if ( *(&::pv + 1) == *((LPVOID *)&xmmword_1806D7280 + 1) )
        {
          v3 = sub_18001E284(&::pv, (unsigned __int64)*(&::pv + 1) + 1);
          if ( v3 < 0 )
          {
LABEL_13:
            if ( v3 >= 0 )
            {
              v9 = 0LL;
              pv = 0LL;
            }
            goto LABEL_15;
          }
          v10 = (__int64)*(&::pv + 1);
        }
        *(&::pv + 1) = (LPVOID)(v10 + 1);
        v11 = (char *)::pv + 8 * v10;
        if ( v11 )
          *v11 = v9;
        goto LABEL_13;
      }
LABEL_17:
      sub_1800B5D40(&v15);
      sub_1800B5D8C(&v15);
      v12 = dword_1806D7268;
      if ( v3 >= 0 )
        v12 = v5;
      dword_1806D7268 = v12;
    }
    sub_18008C5B4(v19);
    sub_18008C5E8((__int64)v19);
  }
  LeaveCriticalSection(&stru_1806D7230);
  return (unsigned int)v3;
}
