/*
 * XREFs of ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x18006338C
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180063210 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E71E8 (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CShellFolderSet::_EnsureSchedulerAndDPA(CShellFolderSet *this)
{
  void **v1; // rdi
  HRESULT result; // eax
  HDPA *v4; // rcx

  v1 = (void **)((char *)this + 88);
  result = *((_QWORD *)this + 11) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 11) )
  {
    v4 = (HDPA *)((char *)this + 104);
    if ( *v4 || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v4, 10) )
    {
      result = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 &IID_IShellTaskScheduler,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 v1);
      if ( result < 0 )
        return CreateDefaultTaskScheduler(&GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
