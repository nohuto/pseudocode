/*
 * XREFs of ??1CContextMenuReplaceVerb@@MAE@XZ @ 0x69CB593D
 * Callers:
 *     ??_ECContextMenuReplaceVerb@@MAEPAXI@Z @ 0x69CB5A8E (--_ECContextMenuReplaceVerb@@MAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CContextMenuReplaceVerb::~CContextMenuReplaceVerb(CContextMenuReplaceVerb *this)
{
  int v2; // edi
  int v3; // ebx

  v2 = 0;
  *(_DWORD *)this = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  if ( *((int *)this + 31) > 0 )
  {
    v3 = 0;
    do
    {
      LocalFree(*(HLOCAL *)(*((_DWORD *)this + 30) + v3));
      LocalFree(*(HLOCAL *)(*((_DWORD *)this + 30) + v3 + 4));
      ++v2;
      v3 += 12;
    }
    while ( v2 < *((_DWORD *)this + 31) );
  }
  LocalFree(*((HLOCAL *)this + 30));
  if ( *((_DWORD *)this + 32) )
    DestroyMenu(*((HMENU *)this + 32));
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
