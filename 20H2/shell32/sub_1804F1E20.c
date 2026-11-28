/*
 * XREFs of sub_1804F1E20 @ 0x1804F1E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_1804F098C @ 0x1804F098C (sub_1804F098C.c)
 */

__int64 __fastcall sub_1804F1E20(__int64 a1, unsigned int a2)
{
  HRESULT v3; // ebx
  _OWORD *v4; // rax
  _OWORD *v5; // rdi
  IUnknown *v6; // rcx
  HWND hwndOwner; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a2 <= 1 )
  {
    v3 = -2147024882;
    v4 = sub_180040F50(0x10uLL);
    v5 = v4;
    if ( v4 )
      *v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = *(IUnknown **)(a1 + 72);
      *((_DWORD *)v5 + 2) = *(_DWORD *)(a1 + 56);
      v3 = SHGetIDListFromObject(v6, (LPITEMIDLIST *)v5);
      if ( v3 >= 0 )
      {
        if ( SHCreateThread(sub_1804F2180, v5, 8u, 0LL) )
          return 0;
        v3 = sub_180036360();
        if ( v3 >= 0 )
          return (unsigned int)v3;
      }
      sub_1804F098C((LPVOID *)v5);
    }
  }
  else if ( a2 == 2 )
  {
    sub_1800C09A0(*(IUnknown **)(a1 + 24), &hwndOwner);
    return (unsigned int)SHShowManageLibraryUI_0(*(IShellItem **)(a1 + 72), hwndOwner, 0LL, 0LL, LMD_DEFAULT);
  }
  return (unsigned int)v3;
}
