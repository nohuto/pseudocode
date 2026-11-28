/*
 * XREFs of ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180063210
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIDList@CShellFolderSet@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800631E0 (-SetIDList@CShellFolderSet@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ @ 0x1800632D0 (-_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x18006338C (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18009C7F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CShellFolderSet::Initialize(
        CShellFolderSet *this,
        int a2,
        int a3,
        IUnknown *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const struct _ITEMID_CHILD *a6,
        IUnknown *punk,
        __int64 a8)
{
  int v9; // ebx

  *((_DWORD *)this + 12) = a2;
  *((_QWORD *)this + 8) = a8;
  *((_DWORD *)this + 13) = a3;
  IUnknown_Set((IUnknown **)this + 5, a4);
  IUnknown_Set((IUnknown **)this + 7, punk);
  v9 = CShellFolderSet::SetIDList((struct _ITEMIDLIST_RELATIVE **)this + 1, a5);
  if ( v9 >= 0 )
  {
    if ( a6 )
      v9 = SHILCloneFirst(a6, (struct _ITEMID_CHILD **)this + 4);
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      v9 = CShellFolderSet::_EnsureSchedulerAndDPA((CShellFolderSet *)((char *)this - 16));
      if ( v9 >= 0 )
      {
        v9 = CShellFolderSet::_EnsureWorkerWindow((CShellFolderSet *)((char *)this - 16));
        if ( v9 >= 0 && (*((_BYTE *)this + 52) & 2) != 0 )
          CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
      }
    }
  }
  return (unsigned int)v9;
}
