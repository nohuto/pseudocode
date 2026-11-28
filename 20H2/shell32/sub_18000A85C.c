/*
 * XREFs of sub_18000A85C @ 0x18000A85C
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800BA288 @ 0x1800BA288 (sub_1800BA288.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_GenerateAppID_0 @ 0x1802699FC (SHELL32_GenerateAppID_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000A85C(__int64 a1, const ITEMIDLIST *a2, _QWORD *a3, _DWORD *a4)
{
  HRESULT AppID_0; // edi
  int (__fastcall *v9)(void *, const IID *, LPVOID *); // rbx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v12; // rbx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  AppID_0 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
  if ( AppID_0 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v16) >= 0
      && (v16 & 0x10000) != 0 )
    {
      AppID_0 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3);
    }
    if ( AppID_0 >= 0 && !*a3 )
    {
      v15 = 0LL;
      v9 = **(int (__fastcall ***)(void *, const IID *, LPVOID *))ppv;
      sub_18001D3AC(&v15);
      if ( v9(ppv, &stru_1805F4700, &v15) >= 0 )
        (*(void (__fastcall **)(LPVOID, __int128 *, _QWORD *))(*(_QWORD *)v15 + 136LL))(v15, &xmmword_1805F68D0, a3);
      sub_18001D3AC(&v15);
      if ( !*a3 )
      {
        AppID_0 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    2147844096LL,
                    &pszPath);
        if ( AppID_0 < 0 )
          goto LABEL_25;
        ExtensionW = PathFindExtensionW(pszPath);
        v12 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v12, L".MSC") )
        {
          AppID_0 = -2147467259;
        }
        else if ( (unsigned int)sub_1800BA288(a2, 3203334173LL, a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID_0 = 0;
        }
        else
        {
          AppID_0 = SHELL32_GenerateAppID_0(pszPath, 0LL, 0LL, a3);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID_0 < 0 )
        {
LABEL_25:
          v15 = 0LL;
          sub_18001DEC0(&v15);
          if ( CoCreateInstance(&stru_180601F00, 0LL, 1u, &stru_1805F6628, &v15) >= 0
            && (*(int (__fastcall **)(LPVOID, const ITEMIDLIST *))(*(_QWORD *)v15 + 40LL))(v15, a2) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, void *, _QWORD *))(*(_QWORD *)a1 + 32LL))(a1, v15, ppv, a3) >= 0 )
          {
            AppID_0 = 0;
          }
          sub_18001DEC0(&v15);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID_0;
}
