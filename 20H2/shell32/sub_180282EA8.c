/*
 * XREFs of sub_180282EA8 @ 0x180282EA8
 * Callers:
 *     SHELL32_781 @ 0x180283880 (SHELL32_781.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180281FF8 @ 0x180281FF8 (sub_180281FF8.c)
 *     sub_18028220C @ 0x18028220C (sub_18028220C.c)
 *     sub_1802822FC @ 0x1802822FC (sub_1802822FC.c)
 *     sub_180283668 @ 0x180283668 (sub_180283668.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180282EA8(_QWORD **a1, __int64 a2, __int64 a3, __int64 *ppv)
{
  __int64 v6; // rdi
  unsigned int v8; // r12d
  HRESULT v9; // esi
  int v10; // eax
  unsigned int *v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, const IID *, __int64 *); // rdi
  int v13; // eax
  int (__fastcall *v14)(_QWORD **, const IID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 *v18; // rax
  unsigned int *v19; // rdi
  unsigned int *v20; // rcx
  unsigned int *v21; // rcx
  char i; // [rsp+40h] [rbp-99h]
  LPVOID v25; // [rsp+50h] [rbp-89h] BYREF
  __int64 v26; // [rsp+58h] [rbp-81h] BYREF
  void *v27; // [rsp+60h] [rbp-79h] BYREF
  __int64 v28; // [rsp+68h] [rbp-71h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-69h] BYREF
  __int64 v30; // [rsp+78h] [rbp-61h] BYREF
  __int64 v31; // [rsp+80h] [rbp-59h] BYREF
  __int64 v32; // [rsp+88h] [rbp-51h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-49h] BYREF
  PROPVARIANT propvar; // [rsp+98h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+B0h] [rbp-29h] BYREF
  PROPERTYKEY key; // [rsp+C8h] [rbp-11h] BYREF

  v6 = a2;
  v8 = 0;
  if ( !ppv || (v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, (void **)ppv), v9 >= 0) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v29);
    if ( v9 < 0 )
      goto LABEL_47;
    if ( v29 )
    {
      v28 = 0LL;
      sub_18001D3AC(&v28);
      v10 = sub_180283668(a1, v6, a3, &v28);
      v9 = v10;
      if ( v10 >= 0 && (unsigned int)sub_180445560((unsigned int)v10) )
      {
        sub_180281FF8((__int64 *)&lpMem);
        v11 = (unsigned int *)lpMem;
        v9 = lpMem == 0LL ? 0x8007000E : 0;
        for ( i = 0; !v9; v6 = a2 )
        {
          if ( v8 >= v29 )
            break;
          v30 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL);
          sub_18001D3AC(&v30);
          v9 = v12(a2, v8, &stru_18060E0F0, &v30);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v30 + 32LL))(v30, &key);
            if ( v9 >= 0 )
            {
              do
              {
                memset(&pvar, 0, sizeof(pvar));
                memset(&propvar, 0, sizeof(propvar));
                v13 = PROPSYS_406(v28, v30, &pvar, &propvar);
                v9 = v13;
                if ( v13 < 0 )
                {
                  if ( a3 )
                    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD **, PROPERTYKEY *, _QWORD))(*(_QWORD *)a3 + 72LL))(
                           a3,
                           a1,
                           &key,
                           (unsigned int)v13);
                }
                else
                {
                  if ( v13 == 1 )
                  {
                    v9 = 0;
                    if ( !i )
                    {
                      i = 1;
                      v32 = 0LL;
                      v14 = (int (__fastcall *)(_QWORD **, const IID *, __int64 *))**a1;
                      sub_18001D3AC(&v32);
                      if ( v14(a1, &stru_1805F4700, &v32) >= 0
                        && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 96LL))(v32, 0LL) >= 0 )
                      {
                        sub_18001D3AC(&v28);
                        v31 = 0LL;
                        sub_18001D3AC(&v31);
                        v15 = sub_180283668(a1, a2, a3, &v31);
                        if ( v15 >= 0 && (unsigned int)sub_180445560((unsigned int)v15) )
                        {
                          v16 = v28;
                          v17 = v31;
                          if ( v28 != v31 )
                          {
                            if ( v31 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
                              v16 = v28;
                            }
                            v26 = v16;
                            v28 = v17;
                            sub_18001D3AC(&v26);
                          }
                          v8 = -1;
                          v18 = sub_180281FF8((__int64 *)&v25);
                          v19 = (unsigned int *)*v18;
                          *v18 = 0LL;
                          v20 = v11;
                          v11 = v19;
                          lpMem = v19;
                          if ( v20 )
                            sub_18028220C(v20);
                          v21 = (unsigned int *)v25;
                          v25 = 0LL;
                          if ( v21 )
                            sub_18028220C(v21);
                          v9 = v19 != 0LL ? 2555908 : -2147024882;
                        }
                        sub_18001D3AC(&v31);
                      }
                      sub_18001D3AC(&v32);
                    }
                  }
                  else if ( v13 != 2555908 )
                  {
                    sub_1802822FC((__int64)v11, (__int64)a1, (__int64)&key, (__int64)&pvar, (__int64)&propvar);
                    if ( ppv )
                    {
                      v9 = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, &stru_18060E0F0, &v27);
                      if ( v9 >= 0 )
                      {
                        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)*ppv + 40LL))(
                               *ppv,
                               v8,
                               v27);
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                      }
                    }
                  }
                  PropVariantClear(&pvar);
                  PropVariantClear(&propvar);
                }
              }
              while ( v9 == 2555908 );
            }
          }
          sub_18001D3AC(&v30);
          ++v8;
        }
        if ( (unsigned int)sub_180445560((unsigned int)v9) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28);
          if ( v9 < 0 )
          {
            if ( a3 )
              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD **, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a3 + 56LL))(
                     a3,
                     a1,
                     0LL,
                     (unsigned int)v9,
                     0LL,
                     0);
          }
          else
          {
            v11[1] = 1;
          }
        }
        if ( v11 )
          sub_18028220C(v11);
      }
      sub_18001D3AC(&v28);
    }
    if ( v9 < 0 )
    {
LABEL_47:
      if ( ppv )
        sub_1800DE7B0(ppv);
    }
  }
  return (unsigned int)v9;
}
