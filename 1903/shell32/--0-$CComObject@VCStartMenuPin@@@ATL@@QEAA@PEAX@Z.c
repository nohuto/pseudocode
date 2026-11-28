/*
 * XREFs of ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x180016964
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800168D4 (-CreateInstance@-$CComCreator@V-$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ??0CStartMenuPin@@QEAA@XZ @ 0x1800169E0 (--0CStartMenuPin@@QEAA@XZ.c)
 */

CStartMenuPin *__fastcall ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(CStartMenuPin *a1)
{
  CStartMenuPin::CStartMenuPin(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)a1 + 3) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  *((_QWORD *)a1 + 4) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)a1 + 5) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)a1 + 6) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)a1 + 13) = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedIncrement(&dword_18067DF38);
  return a1;
}
