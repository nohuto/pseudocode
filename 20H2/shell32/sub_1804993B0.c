/*
 * XREFs of sub_1804993B0 @ 0x1804993B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180498568 @ 0x180498568 (sub_180498568.c)
 *     sub_18049A580 @ 0x18049A580 (sub_18049A580.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804993B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64, void *, LPWSTR, _QWORD); // rdi
  LPWSTR FileNameW; // rax
  WCHAR *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-60h]
  IBindCtx *pbc; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  PWSTR pszPath; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v21[24]; // [rsp+50h] [rbp-30h] BYREF
  size_t cchPath; // [rsp+68h] [rbp-18h]
  LPCWSTR v23; // [rsp+70h] [rbp-10h]

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &pv);
  if ( v6 >= 0 )
  {
    LODWORD(cchPath) = 0;
    v23 = 0LL;
    v6 = sub_18049A580(v5, pv, v21);
    if ( v6 >= 0 )
    {
      pszPath = 0LL;
      v9 = -1LL;
      do
        ++v9;
      while ( v23[v9] );
      v6 = sub_180062A10(v8, v7, v23, v9, v16, (char **)&pszPath);
      if ( v6 >= 0 )
      {
        v6 = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( v6 >= 0 )
        {
          if ( PathRemoveFileSpecW(pszPath) )
          {
            v6 = PathCchAddBackslash(pszPath, (unsigned int)cchPath);
            if ( v6 >= 0 )
            {
              pbc = 0LL;
              v6 = sub_180498568(v11, v10, &pbc);
              if ( v6 >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(pszPath, pbc, &stru_1805F46A0, &ppv) >= 0
                  || (v6 = sub_180012124(pszPath, 16, &stru_1805F46A0, &ppv), v6 >= 0) )
                {
                  v12 = *(__int64 (__fastcall **)(__int64, __int64, void *, LPWSTR, _QWORD))(*(_QWORD *)a3 + 112LL);
                  FileNameW = PathFindFileNameW(v23);
                  v6 = v12(a3, a2, ppv, FileNameW, 0LL);
                }
                sub_180005630((__int64 *)&ppv);
              }
              sub_1800E2310((__int64 *)&pbc);
            }
          }
          else
          {
            v6 = -2147467259;
          }
        }
      }
      CoTaskMemFree(pszPath);
    }
    CoTaskMemFree(pv);
    v14 = (WCHAR *)v23;
    v23 = 0LL;
    CoTaskMemFree(v14);
  }
  return (unsigned int)v6;
}
