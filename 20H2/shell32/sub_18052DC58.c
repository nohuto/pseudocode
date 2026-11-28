/*
 * XREFs of sub_18052DC58 @ 0x18052DC58
 * Callers:
 *     sub_18052EF60 @ 0x18052EF60 (sub_18052EF60.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052EE88 @ 0x18052EE88 (sub_18052EE88.c)
 */

__int64 __fastcall sub_18052DC58(LPCITEMIDLIST pidl, LPWSTR lpRemoteName)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
  {
    v4 = sub_180055790(lpRemoteName, 260LL, (__int64)pszPath);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)sub_18052EE88(lpRemoteName) )
      {
        return 0;
      }
      else if ( SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &ppv) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805F6628, &v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPWSTR, __int64, _QWORD, _DWORD))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 lpRemoteName,
                 260LL,
                 0LL,
                 0) >= 0
            && (unsigned int)sub_18052EE88(lpRemoteName) )
          {
            v4 = 0;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
