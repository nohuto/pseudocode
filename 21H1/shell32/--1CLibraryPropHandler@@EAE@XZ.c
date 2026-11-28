/*
 * XREFs of ??1CLibraryPropHandler@@EAE@XZ @ 0x69C9F1DA
 * Callers:
 *     ??_GCLibraryPropHandler@@EAEPAXI@Z @ 0x69C9F300 (--_GCLibraryPropHandler@@EAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CLibraryPropHandler::~CLibraryPropHandler(CLibraryPropHandler *this)
{
  *(_DWORD *)this = &CLibraryPropHandler::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)this + 1) = &CLibraryPropHandler::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CLibraryPropHandler::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 3) = &CLibraryPropHandler::`vftable'{for `CSaveLocationPropertyBag'};
  *((_DWORD *)this + 85) = &CLibraryPropHandler::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 86) = &CLibraryPropHandler::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 87) = &CLibraryPropHandler::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 88) = &CLibraryPropHandler::`vftable'{for `INamespaceWalkCB2'};
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
}
