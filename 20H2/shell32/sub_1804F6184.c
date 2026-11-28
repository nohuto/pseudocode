/*
 * XREFs of sub_1804F6184 @ 0x1804F6184
 * Callers:
 *     sub_1804F4F24 @ 0x1804F4F24 (sub_1804F4F24.c)
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1804F6184(__int64 a1, const WCHAR *a2)
{
  signed int v3; // ebx
  BSTR v4; // rdi
  BSTR v5; // r8
  WCHAR *v6; // rdi
  __int64 v7; // rcx
  WCHAR *v8; // rcx
  __int64 v10[3]; // [rsp+20h] [rbp-29h] BYREF
  __int16 v11; // [rsp+38h] [rbp-11h] BYREF
  WCHAR *v12; // [rsp+40h] [rbp-9h]
  int v13; // [rsp+50h] [rbp+7h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp+Fh] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp+17h] BYREF
  PCWSTR psz2; // [rsp+68h] [rbp+1Fh] BYREF
  BSTR bstrString; // [rsp+70h] [rbp+27h] BYREF
  BSTR v18; // [rsp+78h] [rbp+2Fh] BYREF

  ppURI = 0LL;
  v3 = CreateUri(a2, 0, 0LL, &ppURI);
  if ( v3 >= 0 )
  {
    if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v13) >= 0
      && (v13 == 2 || v13 == 11) )
    {
      v18 = 0LL;
      v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[6].AddRef)(ppURI, &v18);
      if ( v3 >= 0 )
      {
        memset(v10, 0, sizeof(v10));
        v4 = (BSTR)&pszStart;
        v5 = (BSTR)&pszStart;
        if ( v18 )
          v5 = v18;
        v3 = sub_1801BC6EC((__int64)v10, (__int64)L"%s%s", v5, L"://");
        if ( v3 >= 0 )
        {
          bstrString = 0LL;
          v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[2].Release)(ppURI, &bstrString);
          if ( v3 >= 0 )
          {
            if ( bstrString )
              v4 = bstrString;
            v3 = sub_180107660((__int64)v10, (__int64)v4);
            if ( v3 >= 0 )
            {
              psz2 = 0LL;
              v3 = sub_180025E54(v10, &psz2);
              v6 = (WCHAR *)psz2;
              if ( v3 >= 0 )
              {
                psz1 = 0LL;
                if ( (int)sub_180007330(*(_QWORD *)(a1 + 40), (__int64)&unk_180602900, (PWSTR *)&psz1) >= 0 && *psz1 )
                {
                  v3 = UrlCompareW(psz1, v6, 0) != 0 ? 0x80028CA0 : 0;
                }
                else if ( StrChrW_0(v6, 0x25u) )
                {
                  v3 = -2147286953;
                }
                else
                {
                  v7 = *(_QWORD *)(a1 + 40);
                  v11 = 31;
                  v12 = v6;
                  v3 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v7 + 48LL))(
                         v7,
                         &unk_180602900,
                         &v11);
                }
                v8 = (WCHAR *)psz1;
                psz1 = 0LL;
                CoTaskMemFree(v8);
              }
              psz2 = 0LL;
              CoTaskMemFree(v6);
            }
          }
          SysFreeString(bstrString);
        }
        sub_1800B14A0((__int64)v10);
      }
      SysFreeString(v18);
    }
    else
    {
      v3 = -2147286953;
    }
  }
  sub_1800E2310((__int64 *)&ppURI);
  return (unsigned int)v3;
}
