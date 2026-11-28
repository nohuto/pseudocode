/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800B153C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18006DF20 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800927F8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800B15AC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1800F62D0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(char **this, IUnknown *punk)
{
  unsigned int v4; // ebx
  const ITEMIDLIST *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v6 = (const ITEMIDLIST *)ILIsParent(this[90], ppidl, 0);
    if ( v6 && v6->mkid.cb && (int)SHILCloneFirst(v6, (struct _ITEMID_CHILD **)&pv) >= 0 )
    {
      v4 = CDefView::SelectItem((CDefView *)this, (const struct _ITEMID_CHILD *)pv, 0x4000001Du);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
