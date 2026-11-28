/*
 * XREFs of ??0CLibraryPropHandler@@QAE@XZ @ 0x69C9F127
 * Callers:
 *     _CLibraryPropHandler_CreateInstance@12 @ 0x69CA3310 (_CLibraryPropHandler_CreateInstance@12.c)
 * Callees:
 *     ??0CManageLibraryLocationBase@@QAE@XZ @ 0x69BFC218 (--0CManageLibraryLocationBase@@QAE@XZ.c)
 */

CLibraryPropHandler *__thiscall CLibraryPropHandler::CLibraryPropHandler(CLibraryPropHandler *this)
{
  CLibraryPropHandler *v1; // ecx
  CLibraryPropHandler *result; // eax

  CManageLibraryLocationBase::CManageLibraryLocationBase(this);
  *((_DWORD *)v1 + 232) = 0;
  result = v1;
  *(_DWORD *)v1 = &CLibraryPropHandler::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)v1 + 1) = &CLibraryPropHandler::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CLibraryPropHandler::`vftable'{for `IDispatch'};
  *((_DWORD *)v1 + 3) = &CLibraryPropHandler::`vftable'{for `CSaveLocationPropertyBag'};
  *((_DWORD *)v1 + 85) = &CLibraryPropHandler::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)v1 + 86) = &CLibraryPropHandler::`vftable'{for `IShellExtInit'};
  *((_DWORD *)v1 + 87) = &CLibraryPropHandler::`vftable'{for `IOleWindow'};
  *((_DWORD *)v1 + 88) = &CLibraryPropHandler::`vftable'{for `INamespaceWalkCB2'};
  return result;
}
