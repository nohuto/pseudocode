/*
 * XREFs of ??1CBitBucket@@AEAA@XZ @ 0x18003DCA8
 * Callers:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003DC60 (-Release@CBitBucket@@UEAAKXZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18003D3D4 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::~CBitBucket(CBitBucket *this, __int64 a2)
{
  __int64 v3; // rdx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[1] = 0LL;
  *(_QWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  v4[0] = CBitBucket::_RemoveBackReferenceCB;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 104),
    a2,
    CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v4);
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IUpdatableItemSet>((char *)this + 144, v3);
}
