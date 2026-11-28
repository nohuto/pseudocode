/*
 * XREFs of ?_IsChildLibrary@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180464164
 * Callers:
 *     ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1804635CC (-_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CHomeGroupUserGroupedFolder::_IsChildLibrary(
        CHomeGroupUserGroupedFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  char v4; // bl
  const WCHAR *ExtensionW; // rax
  STRRET pstr; // [rsp+30h] [rbp-338h] BYREF
  WCHAR pszBuf[264]; // [rsp+140h] [rbp-228h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
         a2,
         a3,
         0x8000LL,
         &pstr) >= 0
    && StrRetToBufW(&pstr, a3, pszBuf, 0x104u) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszBuf);
    if ( ExtensionW )
      return StrCmpICW(ExtensionW, L".library-ms") == 0;
  }
  return v4;
}
