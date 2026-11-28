/*
 * XREFs of sub_1804E0BE4 @ 0x1804E0BE4
 * Callers:
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 *     sub_1804E128C @ 0x1804E128C (sub_1804E128C.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1804DD96C @ 0x1804DD96C (sub_1804DD96C.c)
 *     sub_1804E2A2C @ 0x1804E2A2C (sub_1804E2A2C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804E0BE4(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  _QWORD *v12; // rdx
  unsigned __int64 v13; // rcx
  LPVOID v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  v8 = a3;
  if ( (int)sub_1801C0D84((__int64)&v14, a3) < 0 )
    goto LABEL_14;
  v9 = v15;
  if ( a3 )
  {
    do
    {
      v10 = *a2;
      if ( *a2 )
      {
        if ( v9 != v17 || (v11 = sub_1801C0D84((__int64)&v14, v9 + 1), v9 = v15, v11 >= 0) )
        {
          v15 = ++v9;
          v12 = (char *)v14 + 8 * v9 - 8;
          if ( v12 )
          {
            *v12 = v10;
            v9 = v15;
          }
        }
      }
      ++a2;
      --v8;
    }
    while ( v8 );
  }
  v18 = a4;
  if ( v9 > 1 )
  {
    v13 = v9 >> 1;
    pv = 0LL;
    if ( !is_mul_ok(v13, 8uLL)
      || (int)sub_1800A7110((__int64)&pv, (v13 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v13, &pv) < 0 )
    {
      goto LABEL_14;
    }
    sub_1804DD96C((__int64)&v14, (__int64)&v18, 0LL, v15);
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  sub_1804E2A2C(a1, &v14);
LABEL_14:
  if ( v14 )
    CoTaskMemFree(v14);
}
