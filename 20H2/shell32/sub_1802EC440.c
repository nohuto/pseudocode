/*
 * XREFs of sub_1802EC440 @ 0x1802EC440
 * Callers:
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800B7B5C @ 0x1800B7B5C (sub_1800B7B5C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EB6DC @ 0x1802EB6DC (sub_1802EB6DC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802EC440(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4, __int64 *a5)
{
  int v8; // ebx
  int v9; // edx
  _DWORD *v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rdx
  void *v15; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  void *v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, const IID *, IShellItem **); // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
  if ( v8 >= 0 )
  {
    v9 = v19;
    if ( v19 >= a3 )
      v9 = a3;
    v19 = v9;
    if ( v9 )
    {
      v10 = sub_180069C30(16, v9);
      *a4 = (__int64)v10;
      if ( v10 )
      {
        v8 = 0;
        v11 = 0;
        do
        {
          if ( v11 >= v19 )
            break;
          v22 = 0LL;
          v21 = 0LL;
          v20 = 0LL;
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, v11, &v20);
          if ( v8 >= 0 )
          {
            v8 = sub_1800626CC(
                   (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v20,
                   (__int64)&stru_1805F47A8,
                   &v22,
                   &pv);
            if ( v8 >= 0 )
              sub_1802EB6DC(v20, v12, &v21);
          }
          sub_180005630((__int64 *)&v20);
          if ( v8 >= 0 )
          {
            v8 = sub_1800B7B5C(&pv, v13, &v15);
            if ( v8 >= 0 )
            {
              v17 = v15;
              v18 = v21;
              if ( (unsigned int)sub_1800A25B0(*a4, 0x7FFFFFFF, &v17) == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 8LL))(v17);
                if ( v18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
                if ( !*a5 )
                  v8 = (**v22)(v22, &stru_1805F47A8, a5);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            CoTaskMemFree(pv);
          }
          sub_1800E2310(&v21);
          sub_1800E2310((__int64 *)&v22);
          ++v11;
        }
        while ( v8 >= 0 );
        if ( v8 < 0 )
        {
          sub_1800444F8(a5);
          if ( *a4 )
          {
            sub_1800A75B0((LPVOID)*a4, (unsigned int (__fastcall *)(__int64, __int64))sub_1802EDAD0, 0LL);
            *a4 = 0LL;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
