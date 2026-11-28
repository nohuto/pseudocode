/*
 * XREFs of sub_1804C914C @ 0x1804C914C
 * Callers:
 *     sub_1804CA77C @ 0x1804CA77C (sub_1804CA77C.c)
 * Callees:
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1804C914C(__int64 a1)
{
  ITEMIDLIST *v2; // rcx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = *(ITEMIDLIST **)(a1 + 72);
  pszPath[0] = 0;
  if ( (int)sub_18001DB0C(v2, pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl[0], pszPath, 0x104u, 0);
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  *(_DWORD *)(a1 + 124) = 1;
}
