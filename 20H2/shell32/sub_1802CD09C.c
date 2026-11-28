/*
 * XREFs of sub_1802CD09C @ 0x1802CD09C
 * Callers:
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_180389770 @ 0x180389770 (sub_180389770.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     SHELL32_815 @ 0x1801BFDD0 (SHELL32_815.c)
 *     SHELL32_814 @ 0x1801BFE60 (SHELL32_814.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_1802CE9CC @ 0x1802CE9CC (sub_1802CE9CC.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1802CD09C(__int64 a1, void *a2, _QWORD *a3)
{
  int v5; // ebx
  const WCHAR *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, const IID *, __int64 *); // rbx
  __int16 v12; // [rsp+60h] [rbp-A0h] BYREF
  char *v13; // [rsp+68h] [rbp-98h]
  unsigned int v14; // [rsp+78h] [rbp-88h] BYREF
  __int64 v15; // [rsp+80h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v17; // [rsp+90h] [rbp-70h] BYREF
  __int64 v18; // [rsp+98h] [rbp-68h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-60h] BYREF
  char *v20; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v27[24]; // [rsp+F0h] [rbp-10h] BYREF

  *a3 = 0LL;
  ppv = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2);
    a2 = ppv;
  }
  if ( a2
    || (sub_18001D3AC((__int64 *)&ppv), v5 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv), v5 >= 0) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(a1, &v14);
    if ( v5 >= 0 )
    {
      if ( v14 == 3 )
      {
        propvarIn.vt = 0;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        sub_1800B14A0((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v5 = sub_1802CE9CC(a1, v27, &v15, &propvarIn, 0LL, &v23, 0LL, 0LL, 0LL);
        if ( v5 >= 0 )
        {
          v6 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          sub_1800B14A0((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          if ( (int)sub_1802CCC78(v6, 1, &v20) < 0 )
          {
            v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805FABD0, a3);
          }
          else
          {
            v12 = 31;
            v13 = v20;
            v7 = SHELL32_814(
                   (__int64)v27,
                   v15,
                   (__int64)&v12,
                   0LL,
                   v23,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)ppv,
                   (__int64)&stru_1805FABD0,
                   (__int64)a3);
          }
          v5 = v7;
          sub_1800B14A0((__int64)&v20);
        }
        sub_1800B14A0((__int64)&v23);
        PropVariantClear(&propvarIn);
      }
      else if ( v14 <= 1 )
      {
        v15 = 0LL;
        sub_18001DEC0(&v15);
        v5 = sub_1801BE820(v9, v8, &v15);
        if ( v5 >= 0 )
        {
          v19 = 0LL;
          v10 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL);
          sub_18001D3AC(&v19);
          v5 = v10(a1, &stru_18060E100, &v19);
          if ( v5 >= 0 )
          {
            v18 = 0LL;
            do
            {
              sub_18001D3AC(&v18);
              if ( (int)sub_1801C0080(v19, (__int64)&stru_1805FABD0, &v18) < 0 )
                break;
              v17 = 0LL;
              sub_18001D3AC(&v17);
              v5 = sub_1802CD09C(v18, ppv, &v17);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 40LL))(v15, v17);
              sub_18001D3AC(&v17);
            }
            while ( v5 >= 0 );
            if ( v5 >= 0 )
            {
              v5 = SHELL32_815(v14, v15, (__int64)ppv, (__int64)&stru_1805FABD0, (__int64)a3);
              if ( v5 < 0 )
                *a3 = 0LL;
            }
            sub_18001D3AC(&v18);
          }
          sub_18001D3AC(&v19);
        }
        sub_18001DEC0(&v15);
      }
      else
      {
        v5 = -2147467259;
      }
    }
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v5;
}
