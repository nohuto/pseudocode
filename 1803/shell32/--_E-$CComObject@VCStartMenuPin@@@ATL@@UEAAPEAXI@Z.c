/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x18028826C
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAPEAXI@Z @ 0x1800F0DD0 (--_E-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1803DDF74 (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(_DWORD *lpMem, char a2)
{
  lpMem[14] = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)lpMem + 1) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)lpMem + 2) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)lpMem + 3) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)lpMem + 4) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)lpMem + 5) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)lpMem + 12) = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_1805FBBF8);
  CPinnedList::~CPinnedList((CPinnedList *)lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
