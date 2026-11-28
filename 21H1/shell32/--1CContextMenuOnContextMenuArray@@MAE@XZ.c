/*
 * XREFs of ??1CContextMenuOnContextMenuArray@@MAE@XZ @ 0x69CB5783
 * Callers:
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ @ 0x69CB5826 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ.c)
 *     ??1CContextMenuReplaceVerb@@MAE@XZ @ 0x69CB593D (--1CContextMenuReplaceVerb@@MAE@XZ.c)
 *     ??_GCContextMenuOnContextMenuArray@@MAEPAXI@Z @ 0x69CB59BC (--_GCContextMenuOnContextMenuArray@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CObjectWithSite@@UAE@XZ @ 0x6996E968 (--1CObjectWithSite@@UAE@XZ.c)
 */

void __thiscall CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(CContextMenuOnContextMenuArray *this)
{
  _DWORD *v2; // ebx
  int v3; // ecx
  ElementWrapper **v4; // [esp+4h] [ebp-8h]
  unsigned int v5; // [esp+8h] [ebp-4h]

  *(_DWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  v4 = (ElementWrapper **)((char *)this + 8);
  *((_DWORD *)this + 2) = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  v5 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    v2 = (_DWORD *)((char *)this + 76);
    do
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*(v2 - 5) + 8))(
        *(_DWORD *)(*(_DWORD *)*(v2 - 5) + 8),
        *(v2 - 5));
      if ( *v2 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v2 + 8))(*(_DWORD *)(*(_DWORD *)*v2 + 8), *v2);
      v3 = v2[5];
      if ( v3 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v2[5]);
      ++v2;
      ++v5;
    }
    while ( v5 < *((_DWORD *)this + 7) );
  }
  CObjectWithSite::~CObjectWithSite(v4);
}
