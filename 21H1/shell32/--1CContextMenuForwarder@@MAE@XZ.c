/*
 * XREFs of ??1CContextMenuForwarder@@MAE@XZ @ 0x69BB1A43
 * Callers:
 *     ??0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z @ 0x69BB19D6 (--0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z.c)
 *     ??1CResultsMenuWrap@@EAE@XZ @ 0x69BB1CB9 (--1CResultsMenuWrap@@EAE@XZ.c)
 *     ??_ECContextMenuForwarder@@MAEPAXI@Z @ 0x69BB1D40 (--_ECContextMenuForwarder@@MAEPAXI@Z.c)
 *     ??1CContextMenuRenameVerb@@MAE@XZ @ 0x69CB58E5 (--1CContextMenuRenameVerb@@MAE@XZ.c)
 *     ??_ECContextMenuWithoutVerbs@@UAEPAXI@Z @ 0x69CB5AC0 (--_ECContextMenuWithoutVerbs@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CContextMenuForwarder::~CContextMenuForwarder(CContextMenuForwarder *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &CContextMenuForwarder::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CResultsMenuWrap::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CResultsMenuWrap::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CResultsMenuWrap::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CResultsMenuWrap::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CResultsMenuWrap::`vftable'{for `IServiceProvider'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 9);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 9));
  v4 = *((_DWORD *)this + 10);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 10));
  v5 = *((_DWORD *)this + 11);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), *((_DWORD *)this + 11));
  v6 = *((_DWORD *)this + 12);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), *((_DWORD *)this + 12));
  v7 = *((_DWORD *)this + 13);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), *((_DWORD *)this + 13));
  v8 = *((_DWORD *)this + 14);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), *((_DWORD *)this + 14));
  v9 = *((_DWORD *)this + 15);
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), *((_DWORD *)this + 15));
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 7) + 8),
    *((_DWORD *)this + 7));
}
