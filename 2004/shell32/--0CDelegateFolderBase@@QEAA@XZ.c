/*
 * XREFs of ??0CDelegateFolderBase@@QEAA@XZ @ 0x180277D8C
 * Callers:
 *     CExplorerBrowserResultsFolder_CreateInstance @ 0x18027C3A0 (CExplorerBrowserResultsFolder_CreateInstance.c)
 *     CUniversalDelegateFolder_CreateInstance @ 0x18039BCA0 (CUniversalDelegateFolder_CreateInstance.c)
 * Callees:
 *     ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ @ 0x1805179B4 (--0-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ.c)
 *     ??0CObjectWithBackReferences@@QEAA@XZ @ 0x1805179E4 (--0CObjectWithBackReferences@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
CDelegateFolderBase *__fastcall CDelegateFolderBase::CDelegateFolderBase(CDelegateFolderBase *this)
{
  CObjectWithBackReferences::CObjectWithBackReferences((CDelegateFolderBase *)((char *)this + 16));
  CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>((char *)this + 24);
  *((_DWORD *)this + 10) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CDelegateFolderBase::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  *((_QWORD *)this + 3) = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  return this;
}
