/*
 * XREFs of sub_1802B3200 @ 0x1802B3200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_1802B1D34 @ 0x1802B1D34 (sub_1802B1D34.c)
 *     sub_1802B20B8 @ 0x1802B20B8 (sub_1802B20B8.c)
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B3200(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v7; // edi
  __int64 *v8; // rbx
  __int64 *v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 1;
  v7 = 0;
  v11 = 0;
  if ( a2 )
  {
    v7 = sub_1801EAE10(a2, (__int64)&v11);
    if ( v7 >= 0 )
    {
      if ( v11 )
      {
        if ( a3 )
        {
          v10 = 0LL;
          v7 = sub_1802B20B8(a2, (__int64 *)&v10);
          v8 = v10;
          if ( v7 >= 0 && sub_1802B1D34(v10) )
            *a4 = 0;
          if ( v8 )
            sub_1802B3A50(v8);
        }
        else
        {
          return (unsigned int)-2147483638;
        }
      }
    }
  }
  return (unsigned int)v7;
}
