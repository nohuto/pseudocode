/*
 * XREFs of ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x180047920
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800451B0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180021350 (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18003BC58 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

HRESULT __fastcall CShellFolderSet::_EnsureSchedulerAndDPA(CShellFolderSet *this)
{
  void **v1; // rdi
  HDPA *v3; // rcx
  HRESULT result; // eax

  v1 = (void **)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return 0;
  v3 = (HDPA *)((char *)this + 104);
  if ( !*v3 && !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v3, 10) )
    return -2147024882;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IShellTaskScheduler,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             v1);
  if ( result < 0 )
    return CreateDefaultTaskScheduler(&GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
  return result;
}
