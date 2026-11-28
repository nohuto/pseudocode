/*
 * XREFs of ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800495D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x180049224 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18004933C (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ @ 0x180049580 (-_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CShellFolderSet::Initialize(
        CShellFolderSet *this,
        int a2,
        int a3,
        IUnknown *a4,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _ITEMID_CHILD *a6,
        IUnknown *punk,
        __int64 a8)
{
  HRESULT v9; // ebx

  *((_DWORD *)this + 12) = a2;
  *((_QWORD *)this + 8) = a8;
  *((_DWORD *)this + 13) = a3;
  IUnknown_Set((IUnknown **)this + 5, a4);
  IUnknown_Set((IUnknown **)this + 7, punk);
  v9 = -2147418113;
  if ( !*((_QWORD *)this + 3) )
    v9 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)this + 3);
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
