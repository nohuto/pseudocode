/*
 * XREFs of sub_1802B1E5C @ 0x1802B1E5C
 * Callers:
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_1802B20B8 @ 0x1802B20B8 (sub_1802B20B8.c)
 *     sub_1802B2168 @ 0x1802B2168 (sub_1802B2168.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B1934 @ 0x1802B1934 (sub_1802B1934.c)
 *     sub_1802B19F4 @ 0x1802B19F4 (sub_1802B19F4.c)
 *     sub_1802B1AC0 @ 0x1802B1AC0 (sub_1802B1AC0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B1E5C(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  int v5; // edx
  __int64 (__fastcall *v7)(__int64, __int64, LPCWSTR *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // edx
  int v14; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000000LL, &v17);
  if ( v4 < 0 )
  {
    v5 = 1750;
LABEL_3:
    sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\drvx.cpp", v4);
    return (unsigned int)v4;
  }
  if ( (v17 & 0x40000000) == 0 )
  {
    v4 = sub_1802B1AC0(a1, a2);
    if ( v4 < 0 )
    {
      v5 = 1785;
      goto LABEL_3;
    }
    return 0LL;
  }
  pszPath = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL);
  sub_180058D2C((void **)&pszPath, 0LL);
  v8 = v7(a1, 2147844096LL, &pszPath);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pszPath[v10] );
    if ( v10 == 3 )
    {
      v16 = 0LL;
      v11 = sub_180046434(pszPath, 1u, &v16);
      v9 = v11;
      v12 = v16;
      if ( v11 < 0 )
      {
        v13 = 1761;
LABEL_14:
        sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\drvx.cpp", v11);
        goto LABEL_28;
      }
      v11 = sub_1802B1934(v16, (__int64)pszPath, a2);
      v9 = v11;
      if ( v11 < 0 )
      {
        v13 = 1762;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = 0LL;
      v14 = sub_180046434(pszPath, 1u, &v16);
      v12 = v16;
      if ( v14 < 0 )
      {
        if ( !PathIsUNCW(pszPath) )
        {
          v9 = -2147467259;
LABEL_28:
          if ( v12 )
            sub_180045DDC(v12);
          goto LABEL_30;
        }
        v11 = sub_1802B1AC0(a1, a2);
        v9 = v11;
        if ( v11 < 0 )
        {
          v13 = 1774;
          goto LABEL_14;
        }
      }
      else
      {
        v11 = sub_1802B19F4(v16, (__int64)pszPath, a2);
        v9 = v11;
        if ( v11 < 0 )
        {
          v13 = 1770;
          goto LABEL_14;
        }
      }
    }
    if ( v12 )
      sub_180045DDC(v12);
    if ( pszPath )
      CoTaskMemFree((LPVOID)pszPath);
    return 0LL;
  }
  sub_18006CA9C((int)retaddr, 1755, (int)"shell\\shell32\\drvx.cpp", v8);
LABEL_30:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v9;
}
