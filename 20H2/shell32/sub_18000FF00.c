/*
 * XREFs of sub_18000FF00 @ 0x18000FF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_18000E658 @ 0x18000E658 (sub_18000E658.c)
 *     sub_1800109B8 @ 0x1800109B8 (sub_1800109B8.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010BB0 @ 0x180010BB0 (sub_180010BB0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002536C @ 0x18002536C (sub_18002536C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 *     sub_180518378 @ 0x180518378 (sub_180518378.c)
 *     sub_18056BA4C @ 0x18056BA4C (sub_18056BA4C.c)
 *     sub_18056BBD0 @ 0x18056BBD0 (sub_18056BBD0.c)
 */

__int64 __fastcall sub_18000FF00(_QWORD *a1, __int64 a2, __int64 *a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // rdi
  unsigned int v10; // r14d
  int v11; // eax
  __int64 v12; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  const WCHAR *v16; // rdx
  const WCHAR *v17; // rcx
  const WCHAR *v18; // rax
  void *v19; // rsi
  unsigned __int64 v20; // r14
  DWORD v21; // eax
  __int64 *v22; // rsi
  __int64 v23; // rcx
  __int64 *v24; // r14
  void *v25; // rax
  __int64 *v26; // rbx
  __int64 *v27; // rsi
  signed int LastError; // eax
  char v29[4]; // [rsp+58h] [rbp-61h] BYREF
  int v30; // [rsp+5Ch] [rbp-5Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-59h] BYREF
  __int64 v32; // [rsp+68h] [rbp-51h] BYREF
  __int64 v33; // [rsp+70h] [rbp-49h] BYREF
  __int64 v34; // [rsp+78h] [rbp-41h]
  __int64 v35; // [rsp+80h] [rbp-39h]
  const WCHAR *v36; // [rsp+88h] [rbp-31h] BYREF
  __int64 v37; // [rsp+90h] [rbp-29h]
  __int64 v38; // [rsp+98h] [rbp-21h]
  __int64 v39; // [rsp+A0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v41; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+Fh]
  __int64 v43; // [rsp+D0h] [rbp+17h]
  HANDLE hMutex; // [rsp+D8h] [rbp+1Fh]

  v5 = 0LL;
  if ( (qword_1806DA480 & 1) != 0 )
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    sub_1800B14A0(&v33);
    v14 = *a3;
    v34 = -1LL;
    v35 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v14 + 40))(a3, 2147844096LL, &v33) >= 0
      || (sub_1800B14A0(&v33),
          v15 = *a3,
          v34 = -1LL,
          v35 = -1LL,
          (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v15 + 40))(a3, 2147647488LL, &v33) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      sub_180518378(a5, &xmmword_180602D08, &v30);
      sub_1800B14A0(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      sub_180007330(a5, (__int64)&xmmword_180602D50, (PWSTR *)&pvar);
      sub_1800B14A0(&v36);
      v37 = -1LL;
      v38 = -1LL;
      sub_180007330(a5, (__int64)&xmmword_180602D38, (PWSTR *)&v36);
      sub_1800B14A0(&v41);
      v42 = -1LL;
      v43 = -1LL;
      sub_180007330(a5, (__int64)&xmmword_180602D20, (PWSTR *)&v41);
      if ( (qword_1806DA480 & 1) != 0 )
      {
        v16 = &pszStart;
        v17 = &pszStart;
        if ( v41 )
          v17 = v41;
        v18 = &pszStart;
        if ( v36 )
          v18 = v36;
        if ( *(_QWORD *)&pvar.vt )
          v16 = *(const WCHAR **)&pvar.vt;
        sub_18056BBD0((_DWORD)v17, (_DWORD)v16, a2, v33, a4, v30, (__int64)v16, (__int64)v18, (__int64)v17);
      }
      sub_18003E040(&v41);
      sub_18003E040(&v36);
      sub_18003E040(&pvar);
    }
    sub_18003E040(&v33);
  }
  v30 = sub_180010BB0(a3, &pv, v29);
  v10 = v30;
  if ( v30 >= 0 )
  {
    v32 = 0LL;
    sub_18001D3AC(&v32);
    v11 = sub_1800109B8(a1 - 1, pv, &v32);
    v12 = v32;
    if ( !v11 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v32 + 96LL))(v32, a2, a5);
    if ( v29[0] && (a4 & 3) != 0 )
    {
      v19 = (void *)a1[21];
      v36 = 0LL;
      v37 = 0LL;
      v20 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      hMutex = v19;
      v21 = WaitForSingleObjectEx(v19, 0x1F4u, 0);
      v34 = (__int64)v19;
      LODWORD(v33) = v21;
      v29[0] = sub_180010AD0(&v33);
      if ( v29[0] )
      {
        v22 = (__int64 *)a1[11];
        v23 = a1[12];
        if ( v22 != &v22[v23] )
        {
          v24 = &v22[v23];
          do
          {
            v25 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v22 + 152LL))(*v22);
            if ( (unsigned __int8)sub_18056BA4C(pv, v25) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v22 + 96LL))(*v22, a2, a5);
              else
                sub_18000E658(&v36, v22);
            }
            ++v22;
          }
          while ( v22 != v24 );
          v20 = v37;
          v12 = v32;
        }
        pvar.vt = 0;
        if ( v12 )
        {
          if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 &xmmword_180602D08,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v26 = (__int64 *)a1[11];
            v27 = &v26[a1[12]];
            if ( v26 != v27 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 136LL))(*v26, pv)
                  && (*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 160LL))(*v26, pv) )
                {
                  sub_18000E658(&v36, v26);
                }
                ++v26;
              }
              while ( v26 != v27 );
              v20 = v37;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( v29[0] && !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          sub_1801DF844((unsigned int)LastError);
          __debugbreak();
        }
      }
      if ( v20 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v36[4 * v5] + 104LL))(*(_QWORD *)&v36[4 * v5]);
          ++v5;
        }
        while ( v5 < v20 );
      }
      sub_18002536C(&v36);
      v10 = v30;
    }
    CoTaskMemFree(pv);
    sub_18001D3AC(&v32);
  }
  return v10;
}
