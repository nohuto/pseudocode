/*
 * XREFs of sub_180283668 @ 0x180283668
 * Callers:
 *     sub_180282EA8 @ 0x180282EA8 (sub_180282EA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028277C @ 0x18028277C (sub_18028277C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180283668(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp-1h]
  __int64 v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+68h] [rbp+Fh]

  v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_1805F4700, &v11);
  if ( v8 >= 0 )
  {
    do
    {
      pv = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v8 = sub_18028277C(a2, &pv);
      if ( v8 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64, const IID *, __int64))(*(_QWORD *)v11 + 80LL))(
               v11,
               pv,
               (unsigned int)v14,
               2LL,
               &stru_1805F4710,
               a4);
        v8 = v9;
        if ( v9 < 0 )
        {
          if ( a3 )
          {
            if ( v9 == -2147287035
              && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000LL, &v12) >= 0
              && v12 == 0x40000 )
            {
              v8 = -2144927681;
            }
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a3 + 56LL))(
                   a3,
                   a1,
                   0LL,
                   (unsigned int)v8,
                   0LL,
                   0);
          }
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    while ( v8 == 2555908 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
