/*
 * XREFs of ??1?$CComObject@VCTaskbandPin@@@ATL@@UAE@XZ @ 0x69963332
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@UAEPAXI@Z @ 0x6996330E (--_E-$CComObject@VCTaskbandPin@@@ATL@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>(CPinnedList *this)
{
  *(_DWORD *)this = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_DWORD *)this + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  *((_DWORD *)this + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *((_DWORD *)this + 5) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 6) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 13) = &ATL::CComObject<CTaskbandPin>::`vftable';
  *((_DWORD *)this + 8) = 1;
  _InterlockedDecrement(&dword_69D45354);
  CPinnedList::~CPinnedList(this);
}
