/*
 * XREFs of sub_180261B64 @ 0x180261B64
 * Callers:
 *     sub_18025DEB0 @ 0x18025DEB0 (sub_18025DEB0.c)
 *     sub_18025DEE0 @ 0x18025DEE0 (sub_18025DEE0.c)
 *     sub_18025DF40 @ 0x18025DF40 (sub_18025DF40.c)
 *     sub_1802620B0 @ 0x1802620B0 (sub_1802620B0.c)
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_18025FECC @ 0x18025FECC (sub_18025FECC.c)
 *     sub_180263E0C @ 0x180263E0C (sub_180263E0C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180261B64(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, int a5)
{
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rcx
  int v13; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0;
  if ( a2 )
  {
    v9 = sub_1801EAE10(a2, (__int64)&v13);
    v8 = v13;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    if ( v8 )
    {
      v15 = 0LL;
      sub_18001D3AC(&v15);
      v9 = sub_18001D04C(a2, 0LL, (__int64)&stru_1805F4700, &v15);
      if ( v9 >= 0 )
      {
        pszStr1 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v15 + 136LL))(
               v15,
               &xmmword_1805F3A90,
               &pszStr1) >= 0
          && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
          || (v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v15 + 128LL))(
                     v15,
                     &stru_18064FBF8,
                     &v16),
              v9 >= 0)
          && sub_18025FECC(v10, v16, a5) )
        {
          *a4 = 0;
        }
        v11 = (WCHAR *)pszStr1;
        pszStr1 = 0LL;
        CoTaskMemFree(v11);
      }
      sub_18001D3AC(&v15);
    }
    else if ( (unsigned int)sub_180263E0C(a1, a2) )
    {
      *a4 = 0;
    }
  }
  return (unsigned int)v9;
}
