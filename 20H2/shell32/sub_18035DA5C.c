/*
 * XREFs of sub_18035DA5C @ 0x18035DA5C
 * Callers:
 *     sub_18035D160 @ 0x18035D160 (sub_18035D160.c)
 *     sub_1804BA0C0 @ 0x1804BA0C0 (sub_1804BA0C0.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051C480 @ 0x18051C480 (sub_18051C480.c)
 */

int __fastcall sub_18035DA5C(const ITEMIDLIST *a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // ebx
  _DWORD *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0);
  v6 = 0;
  if ( result )
  {
    result = sub_18051C480(v3, v2, v4, v5, (__int64)pszPath);
    if ( result )
    {
      for ( i = &unk_1805BE520; result != *i; i += 4 )
      {
        if ( ++v6 )
          return result;
      }
      return (*((__int64 (__fastcall **)(WCHAR *))&unk_1805BE520 + 2 * v6 + 1))(pszPath);
    }
  }
  return result;
}
