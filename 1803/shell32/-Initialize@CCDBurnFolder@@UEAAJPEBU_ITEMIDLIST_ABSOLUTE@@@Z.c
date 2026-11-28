/*
 * XREFs of ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C3F20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Initialize@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CA3E0 (-Initialize@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::Initialize(struct _ITEMIDLIST_RELATIVE **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // edi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = CMergedFolder::Initialize((CMergedFolder *)this, a2);
  if ( v4 >= 0 && *((_DWORD *)this + 46) == -1 )
  {
    v4 = SHILClone(a2, this + 22);
    if ( v4 >= 0 && (int)SHGetNameAndFlagsW((LPCITEMIDLIST)a2, 0x8000u, pszPath, 260, 0LL) >= 0 )
      *((_DWORD *)this + 46) = PathGetDriveNumberW(pszPath);
  }
  return (unsigned int)v4;
}
