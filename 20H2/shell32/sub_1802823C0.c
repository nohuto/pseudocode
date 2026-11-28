/*
 * XREFs of sub_1802823C0 @ 0x1802823C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021BBEC @ 0x18021BBEC (sub_18021BBEC.c)
 *     sub_180281DBC @ 0x180281DBC (sub_180281DBC.c)
 *     sub_180282100 @ 0x180282100 (sub_180282100.c)
 *     sub_180282C94 @ 0x180282C94 (sub_180282C94.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802823C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  PROPVARIANT *p_pvar; // r8
  __int64 v7; // r8
  LPVOID v8; // rax
  __int64 v9; // rdi
  __int128 v11; // [rsp+40h] [rbp-69h] BYREF
  int v12; // [rsp+50h] [rbp-59h]
  LPVOID v13; // [rsp+60h] [rbp-49h]
  __int64 v14; // [rsp+68h] [rbp-41h] BYREF
  PKA_FLAGS rgflags; // [rsp+70h] [rbp-39h] BYREF
  void *v16; // [rsp+78h] [rbp-31h] BYREF
  void *ppv; // [rsp+80h] [rbp-29h] BYREF
  LPCWSTR pszCanonicalName; // [rsp+88h] [rbp-21h] BYREF
  __int64 v19; // [rsp+90h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-11h] BYREF
  PROPVARIANT rgpropvar; // [rsp+B0h] [rbp+7h] BYREF
  PROPERTYKEY rgpropkey; // [rsp+C8h] [rbp+1Fh] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v19 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  pszCanonicalName = 0LL;
  v11 = xmmword_18062DFF0;
  v12 = 2;
  v5 = sub_1800C3344(&v19, &v11, (LARGE_INTEGER *)&pszCanonicalName);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = PSGetPropertyDescriptionByName(pszCanonicalName, &stru_1805F6C38, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppv + 24LL))(ppv, &rgpropkey);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 40) + 40LL))(
               *(_QWORD *)(a1 + 40),
               &unk_18062E020,
               &rgpropvar);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 40) + 40LL))(
                 *(_QWORD *)(a1 + 40),
                 &unk_18062E038,
                 &pvar);
          if ( v5 >= 0 )
          {
            v16 = 0LL;
            rgflags = PKA_SET;
            p_pvar = &pvar;
            if ( *(_DWORD *)(a1 + 32) )
              p_pvar = &rgpropvar;
            v5 = PSCreatePropertyChangeArray(&rgpropkey, &rgflags, p_pvar, 1u, &stru_180628870, &v16);
            if ( v5 >= 0 )
            {
              v14 = 0LL;
              v11 = xmmword_18062E008;
              v12 = 3;
              v5 = sub_180281DBC(&v19, (__int64)&v11, v7, (void **)&v14);
              if ( v5 >= 0 )
              {
                v5 = sub_18021BBEC(6u, v14, (__int64)v16, 0LL, 0, 0LL, 0LL);
                if ( v5 >= 0 )
                {
                  v8 = sub_1801119B0(0x58uLL);
                  v13 = v8;
                  v9 = v8 ? sub_180282100((__int64)v8) : 0LL;
                  if ( v9 )
                  {
                    if ( (int)sub_180282C94(v9, v14, &rgpropkey, &rgpropvar, &pvar, *(_DWORD *)(a1 + 32) == 0) >= 0 )
                      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v9 + 16);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                }
              }
              sub_180005630(&v14);
            }
            PropVariantClear(&pvar);
            sub_1800E2310((__int64 *)&v16);
          }
          PropVariantClear(&rgpropvar);
        }
      }
    }
    sub_180005630((__int64 *)&ppv);
  }
  CoTaskMemFree((LPVOID)pszCanonicalName);
  sub_18001D3AC(&v19);
  return (unsigned int)v5;
}
