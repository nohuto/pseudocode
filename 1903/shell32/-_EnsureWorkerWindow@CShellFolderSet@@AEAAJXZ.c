/*
 * XREFs of ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ @ 0x180045278
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800451B0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::_EnsureWorkerWindow(CShellFolderSet *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 15);
  if ( !v1 )
  {
    v1 = SHCreateWorkerWindowW(CShellFolderSet::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
    *((_QWORD *)this + 15) = v1;
  }
  return v1 == 0 ? 0x80004005 : 0;
}
