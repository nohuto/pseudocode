/*
 * XREFs of sub_1803460E0 @ 0x1803460E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 *     sub_180340E74 @ 0x180340E74 (sub_180340E74.c)
 *     sub_1803410F4 @ 0x1803410F4 (sub_1803410F4.c)
 *     sub_180341CDC @ 0x180341CDC (sub_180341CDC.c)
 *     sub_1803425F8 @ 0x1803425F8 (sub_1803425F8.c)
 *     sub_180343460 @ 0x180343460 (sub_180343460.c)
 *     sub_180343958 @ 0x180343958 (sub_180343958.c)
 *     sub_180481980 @ 0x180481980 (sub_180481980.c)
 *     sub_180481FCC @ 0x180481FCC (sub_180481FCC.c)
 */

__int64 __fastcall sub_1803460E0(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, int a5, LPITEMIDLIST *a6, __int64 a7)
{
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // esi
  WCHAR *v17; // r15
  __int64 v18; // rdx
  int v19; // edi
  unsigned int v20; // esi
  unsigned int v21; // eax
  LPVOID v22; // rsi
  ITEMIDLIST *v23; // rax
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  LPCWSTR pszStr2; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-21h] BYREF
  LPVOID v30; // [rsp+78h] [rbp-19h] BYREF
  LPCWSTR pszStr1; // [rsp+80h] [rbp-11h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v10 = -2147467259;
  if ( a6 )
  {
    if ( (unsigned int)sub_180278FD0(a3, (__int64)L"ParseOriginalItem") )
    {
      v10 = sub_180343460(a3, v11, v13, &pv);
      if ( v10 >= 0 )
      {
        v10 = sub_180341CDC((__int64)pv, (__int64)&stru_1805F4710, &v27);
        if ( v10 >= 0 )
        {
          v14 = sub_180340E74(a3);
          v10 = sub_180343958(a1 - 48, v27, v14, (__int64)&pszStr2);
          if ( v10 >= 0 )
            *a6 = (LPITEMIDLIST)pszStr2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v15 = -1LL;
      do
        ++v15;
      while ( a4[v15] );
      v16 = v15 + 1;
      v10 = sub_180040420(v12, v11, 0LL, (unsigned int)(v15 + 1), 1LL, (char **)&pszStr2);
      if ( v10 >= 0 )
      {
        v30 = a4;
        v17 = (WCHAR *)pszStr2;
        v10 = sub_1800E37B4((__int64 *)&v30, pszStr2, v16, 0);
        if ( v10 >= 0 )
        {
          v10 = sub_1803425F8(a1 - 48, v18, &pszStr2);
          if ( v10 >= 0 )
          {
            pv = 0LL;
            v19 = 0;
            v20 = 0;
            v10 = -2147467259;
            do
            {
              if ( (*(int (__fastcall **)(LPCWSTR, _QWORD, const IID *, __int64 *))(*(_QWORD *)pszStr2 + 80LL))(
                     pszStr2,
                     v20,
                     &stru_180605F40,
                     &v27) < 0 )
                break;
              if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v27 + 40LL))(
                     v27,
                     &stru_1805F46A0,
                     &v29) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v29 + 40LL))(
                       v29,
                       2147581953LL,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, v17) )
                  {
                    v19 = 1;
                    v21 = sub_180340E74(a3);
                    v10 = sub_1803410F4(a1 - 48, v27, v21, &pv);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              ++v20;
            }
            while ( !v19 );
            if ( v10 >= 0 )
            {
              v22 = v30;
              if ( v30 )
              {
                v10 = sub_180481980(a1, 0LL, pv, 0LL, &stru_1805F47A8, &v29);
                if ( v10 >= 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID, _QWORD, LPVOID *, __int64))(*(_QWORD *)v29 + 24LL))(
                          v29,
                          a2,
                          a3,
                          v22,
                          0LL,
                          &v30,
                          a7);
                  if ( v10 >= 0 )
                  {
                    v10 = sub_18008C0D4((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v30, a6);
                    CoTaskMemFree(v30);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                }
              }
              else
              {
                if ( a7 )
                  sub_180481FCC(a1, 0, 1, (unsigned int)&pv, a7);
                v23 = (ITEMIDLIST *)pv;
                pv = 0LL;
                *a6 = v23;
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2 + 16LL))(pszStr2);
          }
        }
        LocalFree(v17);
      }
    }
  }
  return (unsigned int)v10;
}
