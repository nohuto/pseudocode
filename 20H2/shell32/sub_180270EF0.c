/*
 * XREFs of sub_180270EF0 @ 0x180270EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_817 @ 0x180205EA0 (SHELL32_817.c)
 *     sub_1802719AC @ 0x1802719AC (sub_1802719AC.c)
 *     sub_180271A6C @ 0x180271A6C (sub_180271A6C.c)
 *     sub_1802720D8 @ 0x1802720D8 (sub_1802720D8.c)
 *     sub_1802734FC @ 0x1802734FC (sub_1802734FC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180270EF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6, _DWORD *a7)
{
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rbx
  int v12; // eax
  int v13; // r8d
  LPVOID v14; // rax
  void *v15; // rcx
  LPVOID v17; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v22[3]; // [rsp+58h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-1h] BYREF

  *a6 = 0LL;
  v21 = 0LL;
  sub_18001D3AC(&v21);
  v10 = sub_180271A6C(v9, &v21);
  if ( v10 >= 0 )
  {
    memset(v22, 0, sizeof(v22));
    v10 = sub_18002F98C((__int64)v22, (__int64)L"%s.settingcontent-ms", a4);
    if ( v10 >= 0 )
    {
      pvar.vt = 0;
      v10 = sub_1802719AC(&pvar, v22[0]);
      if ( v10 >= 0 )
      {
        v20 = 0LL;
        sub_18001D3AC(&v20);
        v10 = SHELL32_817(
                (__int64)&qword_18064FAD0,
                1u,
                (__int64)&pvar,
                (__int64)&pszStart,
                (__int64)&stru_1805FABD0,
                &v20);
        if ( v10 >= 0 )
        {
          v11 = v21;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 96LL))(v21, v20);
          if ( v10 >= 0 )
          {
            v19 = 0LL;
            sub_18001D3AC(&v19);
            v12 = sub_1802720D8();
            LOBYTE(v13) = 1;
            v10 = sub_1802734FC(a1, v12, v13, 0, v11, (__int64)&v19);
            if ( v10 >= 0 )
            {
              pv = 0LL;
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                      v19,
                      1LL,
                      &pv,
                      0LL);
              if ( v10 == 1 )
                v10 = -2147023728;
              if ( v10 >= 0 )
              {
                v14 = pv;
                pv = 0LL;
                *a6 = v14;
                if ( a7 )
                {
                  if ( *a7 )
                  {
                    v17 = v14;
                    (*(void (__fastcall **)(__int64, __int64, LPVOID *, _DWORD *))(*(_QWORD *)a1 + 72LL))(
                      a1,
                      1LL,
                      &v17,
                      a7);
                  }
                }
              }
              v15 = pv;
              pv = 0LL;
              CoTaskMemFree(v15);
            }
            sub_18001D3AC(&v19);
          }
        }
        sub_18001D3AC(&v20);
      }
      PropVariantClear(&pvar);
    }
    sub_1800B14A0((__int64)v22);
  }
  sub_18001D3AC(&v21);
  return (unsigned int)v10;
}
