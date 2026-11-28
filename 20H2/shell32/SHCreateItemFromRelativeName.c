/*
 * XREFs of SHCreateItemFromRelativeName @ 0x18022D7E0
 * Callers:
 *     sub_1801DA2AC @ 0x1801DA2AC (sub_1801DA2AC.c)
 *     sub_18024F3DC @ 0x18024F3DC (sub_18024F3DC.c)
 *     sub_1802A8320 @ 0x1802A8320 (sub_1802A8320.c)
 *     sub_1802A8EA0 @ 0x1802A8EA0 (sub_1802A8EA0.c)
 *     sub_1804376BC @ 0x1804376BC (sub_1804376BC.c)
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180446CF8 @ 0x180446CF8 (sub_180446CF8.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 *     sub_1804FCC64 @ 0x1804FCC64 (sub_1804FCC64.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-38h] BYREF
  IShellFolder *psfRoot; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-20h] BYREF

  *ppv = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, void *, const IID *, IShellFolder **))psiParent->lpVtbl->BindToHandler)(
         psiParent,
         0LL,
         &unk_1805F4668,
         &stru_1805F47A8,
         &psfRoot);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, IBindCtx *, PCWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))psfRoot->lpVtbl->ParseDisplayName)(
           psfRoot,
           0LL,
           pbc,
           pszName,
           0LL,
           &pidl,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHBindToFolderIDListParentEx(psfRoot, pidl, 0LL, &stru_1805F47A8, (void **)&psfParent, &ppidlLast);
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, riid, ppv);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return v8;
}
