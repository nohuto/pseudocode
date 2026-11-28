/*
 * XREFs of ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180308AF0
 * Callers:
 *     <none>
 * Callees:
 *     SHIconIndexFromPIDL @ 0x180089830 (SHIconIndexFromPIDL.c)
 *     DisplayNameOfW @ 0x180100B50 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18030CE20 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180459700 (-v_IsLibrary@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetIconOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  CLibrariesFolderBase *v4; // rsi
  HRESULT TargetParentAndItem; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *psfParent; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = -1;
  v4 = (CPublishedItemsFolder *)((char *)this - 88);
  TargetParentAndItem = CPublishedItemsFolder::v_GetTargetParentAndItem(
                          (CPublishedItemsFolder *)((char *)this - 88),
                          a2,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&psfParent,
                          (struct _ITEMID_CHILD **)&pv);
  if ( TargetParentAndItem >= 0 )
  {
    if ( (a3 & 0x20) == 0 && CLibrariesFolderBase::v_IsLibrary(v4, psfParent, (const struct _ITEMID_CHILD *)pv) )
    {
      TargetParentAndItem = DisplayNameOfW((__int64)psfParent, (const ITEMIDLIST *)pv, 1LL, pszPath, 0x104u);
      if ( TargetParentAndItem < 0 )
        goto LABEL_9;
      if ( PathFileExistsW(pszPath) )
      {
LABEL_8:
        TargetParentAndItem = SHIconIndexFromPIDL(psfParent, (LPCITEMIDLIST)pv, a3, a4);
        goto LABEL_9;
      }
      TargetParentAndItem = -2147024894;
    }
    if ( TargetParentAndItem >= 0 )
      goto LABEL_8;
LABEL_9:
    CoTaskMemFree(pv);
    ((void (__fastcall *)(struct IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  }
  return (unsigned int)TargetParentAndItem;
}
