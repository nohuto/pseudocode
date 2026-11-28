/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x18000AAF8
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x18011D0D0 (--_E-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x180089C1C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(_DWORD *a1, char a2)
{
  a1[16] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)a1 + 3) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  *((_QWORD *)a1 + 4) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)a1 + 5) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)a1 + 6) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)a1 + 13) = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_18067DF18);
  CPinnedList::~CPinnedList((CPinnedList *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x70uLL);
  return a1;
}
