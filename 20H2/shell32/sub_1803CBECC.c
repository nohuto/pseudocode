/*
 * XREFs of sub_1803CBECC @ 0x1803CBECC
 * Callers:
 *     sub_1803CBFB8 @ 0x1803CBFB8 (sub_1803CBFB8.c)
 *     sub_1803CC0BC @ 0x1803CC0BC (sub_1803CC0BC.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213E20 @ 0x180213E20 (sub_180213E20.c)
 */

__int64 __fastcall sub_1803CBECC(__int64 a1, WCHAR *a2)
{
  _QWORD *v2; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  LPCITEMIDLIST pidl[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-238h] BYREF

  v2 = (_QWORD *)(a1 + 176);
  *a2 = 0;
  if ( *(_QWORD *)(a1 + 176)
    || (v4 = -2147467259, *(_WORD *)(a1 + 236))
    && PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)(a1 + 236), L"target.lnk") >= 0
    && (v4 = sub_180213E20(v5, (int)pszPathOut, v6, v7, v2), v4 >= 0) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST *))(*(_QWORD *)*v2 + 32LL))(*v2, pidl);
    if ( !v4 )
    {
      SHGetPathFromIDListEx(pidl[0], a2, 0x104u, 0);
      CoTaskMemFree((LPVOID)pidl[0]);
    }
  }
  return (unsigned int)v4;
}
