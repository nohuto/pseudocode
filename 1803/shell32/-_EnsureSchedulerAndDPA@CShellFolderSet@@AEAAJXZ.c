/*
 * XREFs of ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x180049224
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800495D0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18028BF8C (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CShellFolderSet::_EnsureSchedulerAndDPA(CShellFolderSet *this)
{
  void **v1; // rdi
  HRESULT result; // eax
  HDPA v4; // rax
  BOOL v5; // ecx

  v1 = (void **)((char *)this + 88);
  result = *((_QWORD *)this + 11) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 11) )
  {
    if ( *((_QWORD *)this + 13)
      || (v4 = g_pfn_DPA_Create(10), *((_QWORD *)this + 13) = v4,
                                     v5 = v4 != 0LL,
                                     result = v4 == 0LL ? 0x8007000E : 0,
                                     v5) )
    {
      result = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 &IID_IShellTaskScheduler,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 v1);
      if ( result < 0 )
        return CreateDefaultTaskScheduler(&GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
    }
  }
  return result;
}
