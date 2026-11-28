/*
 * XREFs of sub_18010D71C @ 0x18010D71C
 * Callers:
 *     sub_1800C9F20 @ 0x1800C9F20 (sub_1800C9F20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18010D71C(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, _QWORD, __int64, PCWSTR *); // rbx
  WCHAR *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-18h] BYREF
  PWSTR ppszName; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 == 64 )
  {
    ppszName = 0LL;
    pszFirst = 0LL;
    v7 = *(_QWORD *)(a1 + 80);
    v8 = *(int (__fastcall **)(__int64, _QWORD, __int64, PCWSTR *))(*(_QWORD *)v7 + 112LL);
    sub_180058D2C((void **)&pszFirst, 0LL);
    if ( v8(v7, 0LL, 1LL, &pszFirst) >= 0 )
    {
      sub_180058D2C((void **)&ppszName, 0LL);
      if ( SHGetNameFromIDList(*a3, SIGDN_FILESYSPATH, &ppszName) >= 0 )
      {
        v9 = (WCHAR *)pszFirst;
        if ( StrStrIW_0(pszFirst, ppszName) == v9 )
        {
          v10 = 0LL;
          sub_18001D3AC(&v10);
          if ( (int)IUnknown_QueryServiceForWebBrowserApp(*(_QWORD *)(a1 + 40), &unk_180629C80, &v10) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 256LL))(v10);
          sub_18001D3AC(&v10);
        }
      }
    }
    if ( pszFirst )
      CoTaskMemFree((LPVOID)pszFirst);
    if ( ppszName )
      CoTaskMemFree(ppszName);
  }
  return 0LL;
}
