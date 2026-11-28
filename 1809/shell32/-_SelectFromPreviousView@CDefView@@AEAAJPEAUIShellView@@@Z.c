/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180089E18
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180087B00 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180089E88 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1800FDB00 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(void **this, IUnknown *punk)
{
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(this[90], ppidl);
    if ( v6 && *(_WORD *)v6 && (int)SHILCloneFirst(v6, (struct _ITEMID_CHILD **)&pv) >= 0 )
    {
      v4 = CDefView::SelectItem((CDefView *)this, (const struct _ITEMID_CHILD *)pv, 0x4000001Du);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
