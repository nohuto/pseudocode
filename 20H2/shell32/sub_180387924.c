/*
 * XREFs of sub_180387924 @ 0x180387924
 * Callers:
 *     sub_180209D4C @ 0x180209D4C (sub_180209D4C.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 */

_BOOL8 __fastcall sub_180387924(__int64 a1, HWND a2)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  IDataObject *pdtInner; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = CoCreateInstance(&stru_180601080, 0LL, 3u, &stru_18060F5E0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_180055790(pszPath, 261LL, a1);
    if ( v4 >= 0 )
    {
      v4 = PathCchAddBackslash(pszPath, 0x105uLL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, pszPath);
        if ( v4 >= 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, IDataObject **))ppv)(ppv, &stru_1805F6608, &pdtInner);
          if ( v4 >= 0 )
          {
            EnableWindow(a2, 0);
            v4 = sub_18037695C(pdtInner);
            EnableWindow(a2, 1);
            ((void (__fastcall *)(IDataObject *))pdtInner->lpVtbl->Release)(pdtInner);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4 >= 0;
}
