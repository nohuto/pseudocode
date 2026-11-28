/*
 * XREFs of ??1CKnownFoldersFilter@@QAE@XZ @ 0x6996EE94
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_ @ 0x69995CB0 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___::_scalar_deleting_destructor_ @ 0x69995DE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___--_scala.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z @ 0x69A5AE33 (-ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1 (-SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 *     ??0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z @ 0x69C22C27 (--0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CKnownFoldersFilter::~CKnownFoldersFilter(CKnownFoldersFilter *this)
{
  int v1; // edx

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    *(_DWORD *)this = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
