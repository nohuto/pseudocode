/*
 * XREFs of sub_1801CF1F8 @ 0x1801CF1F8
 * Callers:
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021A1CC @ 0x18021A1CC (sub_18021A1CC.c)
 */

__int64 __fastcall sub_1801CF1F8(__int64 a1)
{
  int v1; // ebx
  ITEMIDLIST *pidl; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = sub_18021A1CC(*(LPCITEMIDLIST *)(a1 + 656));
  if ( v1 >= 0 )
  {
    if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
      STORAGE_SHCreateDirectory(0LL, pszPath);
    else
      v1 = -2147467259;
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v1;
}
