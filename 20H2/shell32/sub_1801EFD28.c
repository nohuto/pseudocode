/*
 * XREFs of sub_1801EFD28 @ 0x1801EFD28
 * Callers:
 *     sub_1801E94B4 @ 0x1801E94B4 (sub_1801E94B4.c)
 *     sub_18024CCC0 @ 0x18024CCC0 (sub_18024CCC0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4D30 @ 0x1801E4D30 (sub_1801E4D30.c)
 *     sub_1801F5DD8 @ 0x1801F5DD8 (sub_1801F5DD8.c)
 *     sub_1801FB044 @ 0x1801FB044 (sub_1801FB044.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EFD28(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, LPWSTR *a6)
{
  __int64 v8; // rcx
  int v9; // edi
  int *v10; // rbx
  WCHAR *v11; // r12
  unsigned int v12; // esi
  unsigned int i; // esi
  __int64 v14; // rdx
  int v15; // esi
  int v16; // r14d
  int v17; // eax
  const WCHAR *v18; // rax
  HRESULT v19; // eax
  int v21; // [rsp+28h] [rbp-81h]
  LPVOID lpMem; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-61h] BYREF
  int v24; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+58h] [rbp-51h] BYREF
  LPWSTR *ppwsz; // [rsp+60h] [rbp-49h]
  __int128 v27; // [rsp+70h] [rbp-39h] BYREF
  int v28; // [rsp+80h] [rbp-29h]
  __int64 v29; // [rsp+90h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-11h] BYREF
  LPVOID v31; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp-1h] BYREF
  int v33; // [rsp+ACh] [rbp+3h] BYREF

  ppwsz = a6;
  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, 5) )
  {
    v9 = sub_1800B1060(v8, 64, 0x104uLL, &psz);
    v10 = (int *)lpMem;
    if ( v9 >= 0 )
    {
      v24 = 0;
      v11 = (WCHAR *)psz;
      v25 = (__int64)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v32), v12 = 0, v32) )
      {
        while ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v12, &v29);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v29 + 40LL))(v29, 0LL, &pv);
            if ( v9 >= 0 )
            {
              v9 = sub_1801E4D30((__int64 *)&lpMem, (__int64)pv, 0LL);
              if ( v9 < 0 )
                CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          if ( ++v12 >= v32 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( v9 >= 0 )
        {
          if ( a1 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                   a1,
                   0LL,
                   &stru_1805F5510,
                   &pv);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v32);
              for ( i = 0; v9 >= 0; ++i )
              {
                if ( i >= v32 )
                  break;
                v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)pv + 32LL))(
                       pv,
                       i,
                       &unk_180627A40,
                       &v29);
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 32LL))(v29, &v33);
                  if ( v9 >= 0 && v33 == 1 )
                  {
                    v27 = *(_OWORD *)&xmmword_1805F61D8;
                    v28 = 0;
                    v9 = sub_1801FB044(v29, v14, &v27, &v31);
                    if ( v9 >= 0 )
                    {
                      v9 = sub_1801E4D30((__int64 *)&lpMem, (__int64)v31, 0LL);
                      if ( v9 < 0 )
                        CoTaskMemFree(v31);
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v15 = 0;
      v16 = v24;
      while ( 1 )
      {
        v17 = v10 ? *v10 : 0;
        if ( v15 >= v17 )
          break;
        v18 = (const WCHAR *)sub_1800A7B40(v10, v15);
        v9 = sub_1801F5DD8(v18, v16, v21, (__int64)&v25, (__int64)&psz);
        if ( v9 >= 0 )
          v16 = 1;
        ++v15;
      }
      if ( v9 == -2147024774 )
        v9 = 1;
      if ( v9 >= 0 )
      {
        v19 = SHStrDupW(v11, ppwsz);
        if ( v19 < 0 )
          v9 = v19;
      }
      LocalFree(v11);
    }
    if ( v10 )
    {
      sub_1800A7830(v10, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
      v10 = 0LL;
    }
  }
  else
  {
    v9 = -2147024882;
    v10 = (int *)lpMem;
  }
  if ( v10 )
  {
    sub_1800A7830(v10, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v9;
}
