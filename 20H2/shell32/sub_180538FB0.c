/*
 * XREFs of sub_180538FB0 @ 0x180538FB0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180531D10 @ 0x180531D10 (sub_180531D10.c)
 *     sub_180538E88 @ 0x180538E88 (sub_180538E88.c)
 */

__int64 __fastcall sub_180538FB0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(
         *(_QWORD *)(a1 + 216),
         0LL,
         a2,
         a3);
  if ( v6 < 0 )
  {
    if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 208), pszPath, 0x104u, 2) )
    {
      if ( !PathFileExistsW(pszPath) )
      {
        sub_180538E88(v7, (char *)pszPath);
        if ( SHParseDisplayName(pszPath, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          if ( (int)sub_180531D10(a1 + 168, 0LL, ppidl) >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(
                   *(_QWORD *)(a1 + 216),
                   0LL,
                   a2,
                   a3);
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v6;
}
