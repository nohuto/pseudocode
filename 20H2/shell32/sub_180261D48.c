/*
 * XREFs of sub_180261D48 @ 0x180261D48
 * Callers:
 *     sub_180024A10 @ 0x180024A10 (sub_180024A10.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180261D48(__int64 a1, __int64 a2)
{
  int Instance_0; // ebx
  unsigned int i; // esi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, LPVOID *); // rdi
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  Instance_0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = 1;
    if ( v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( Instance_0 != 1 )
          break;
        v10 = 0LL;
        Instance_0 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, i, &v10);
        if ( Instance_0 >= 0 )
        {
          pv = 0LL;
          v6 = v10;
          v7 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL);
          CoTaskMemFree(0LL);
          if ( v7(v6, 2147844096LL, &pv) < 0 )
          {
            v13 = 0LL;
            Instance_0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v13);
            if ( Instance_0 >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     &unk_1805FEDF0,
                     &unk_18060E6C0,
                     &v12) < 0 )
              {
                Instance_0 = 1;
              }
              else
              {
                Instance_0 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 32LL))(
                               v12,
                               v10,
                               v11);
                if ( Instance_0 >= 0 && (v11[0] & 4) != 0 )
                  Instance_0 = 0;
              }
              sub_1800E2310(&v12);
            }
            sub_180005630(&v13);
          }
          else
          {
            Instance_0 = 0;
            if ( !*(_QWORD *)(a1 + 40) )
              Instance_0 = SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, (void **)(a1 + 40));
            if ( Instance_0 >= 0 )
              Instance_0 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 40) + 128LL))(
                             *(_QWORD *)(a1 + 40),
                             pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        sub_180005630(&v10);
      }
    }
  }
  return (unsigned int)Instance_0;
}
