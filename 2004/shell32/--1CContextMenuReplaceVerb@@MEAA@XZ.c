/*
 * XREFs of ??1CContextMenuReplaceVerb@@MEAA@XZ @ 0x180511914
 * Callers:
 *     ??_GCContextMenuReplaceVerb@@MEAAPEAXI@Z @ 0x180511AF8 (--_GCContextMenuReplaceVerb@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CContextMenuReplaceVerb::~CContextMenuReplaceVerb(CContextMenuReplaceVerb *this)
{
  int v1; // esi
  __int64 v3; // rdi
  HMENU v4; // rcx

  v1 = 0;
  *(_QWORD *)this = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  if ( *((int *)this + 56) > 0 )
  {
    v3 = 0LL;
    do
    {
      LocalFree(*(HLOCAL *)(v3 + *((_QWORD *)this + 27)));
      LocalFree(*(HLOCAL *)(v3 + *((_QWORD *)this + 27) + 8));
      ++v1;
      v3 += 24LL;
    }
    while ( v1 < *((_DWORD *)this + 56) );
  }
  LocalFree(*((HLOCAL *)this + 27));
  v4 = (HMENU)*((_QWORD *)this + 29);
  if ( v4 )
    DestroyMenu(v4);
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
