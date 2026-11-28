/*
 * XREFs of ??1CBitBucket@@AAE@XZ @ 0x698FA45F
 * Callers:
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z @ 0x698FA517 (--$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBitBucket::~CBitBucket(CBitBucket *this)
{
  _DWORD v2[2]; // [esp+8h] [ebp-18h] BYREF

  v2[1] = 0;
  *(_DWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  v2[0] = CBitBucket::_RemoveBackReferenceCB;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 52),
    (int)this,
    CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v2);
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IRecycleBinManager>((char *)this + 84);
}
