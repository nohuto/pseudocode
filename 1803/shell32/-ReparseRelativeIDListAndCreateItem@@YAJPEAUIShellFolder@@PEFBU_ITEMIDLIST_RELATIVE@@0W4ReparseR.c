/*
 * XREFs of ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EA218
 * Callers:
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EA2E4 (-ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem.c)
 * Callees:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800357E0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReparseRelativeIDListAndCreateItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        IShellFolder *a3,
        char a4,
        __int64 a5,
        void **ppvItem)
{
  int v7; // ebx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF

  *ppvItem = 0LL;
  v7 = ReparseRelativeIDListInternal(a1, a2, (__int64)a3, a3, a4, 0LL, (LPVOID *)&pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToFolderIDListParentEx(
           a3,
           pidl,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfParent,
           &ppidlLast);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppvItem);
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v7;
}
