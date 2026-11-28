/*
 * XREFs of ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180286A74
 * Callers:
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180286EDC (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CBrowseForFolder::DisplayDialog(LPARAM this, HWND *a2)
{
  IUnknown *v3; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  *(_QWORD *)(this + 80) = a2;
  if ( !(unsigned int)SHFusionDialogBoxParam(
                        g_hinst,
                        (LPCWSTR)0x43F,
                        *a2,
                        (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc,
                        this) )
  {
    v3 = *(IUnknown **)(this + 48);
    if ( v3 )
      SHGetIDListFromObject(v3, &ppidl);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)ppidl;
}
