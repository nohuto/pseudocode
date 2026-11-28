/*
 * XREFs of ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800CB640
 * Callers:
 *     ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x18007DF50 (-IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800CB878 (-ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1800CBE80 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDrivesViewCallback::ShouldShow(
        CDrivesViewCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  bool v9; // [rsp+30h] [rbp-49h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-41h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-39h] BYREF
  WCHAR pszValue[40]; // [rsp+50h] [rbp-29h] BYREF

  v7 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoMyComputerIcon) )
    return 1LL;
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppvItem) >= 0
    && (((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, struct _GUID *))ppvItem->lpVtbl[1].GetAttributes)(
          ppvItem,
          &PKEY_NamespaceCLSID,
          &v11) >= 0
     && (SHStringFromGUIDW(&v11, pszValue, 39LL),
         SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
           pszValue,
           0))
     || (int)CKnownFoldersFilter::ShouldShowInstanceFolder((CDrivesViewCallback *)((char *)this + 24), &v11, &v9) >= 0
     && !v9)
    || NamespaceRestrictionHelper::ShouldEnumerateFolder((CDrivesViewCallback *)((char *)this + 32), ppvItem, &v9) >= 0
    && !v9 )
  {
    v7 = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  return v7;
}
