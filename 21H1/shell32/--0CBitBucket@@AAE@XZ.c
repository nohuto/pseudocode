/*
 * XREFs of ??0CBitBucket@@AAE@XZ @ 0x698FA3EF
 * Callers:
 *     ?CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698FA2F4 (-CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CBitBucket *__thiscall CBitBucket::CBitBucket(CBitBucket *this)
{
  CBitBucket *result; // eax

  *((_DWORD *)this + 12) = -1;
  *(_DWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  *((_DWORD *)this + 10) = 1;
  return result;
}
