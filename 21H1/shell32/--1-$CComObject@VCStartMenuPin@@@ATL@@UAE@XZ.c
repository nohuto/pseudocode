/*
 * XREFs of ??1?$CComObject@VCStartMenuPin@@@ATL@@UAE@XZ @ 0x698F8343
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UAEPAXI@Z @ 0x698F831F (--_E-$CComObject@VCStartMenuPin@@@ATL@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>(CPinnedList *this)
{
  *(_DWORD *)this = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 2) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_DWORD *)this + 3) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  *((_DWORD *)this + 4) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  *((_DWORD *)this + 5) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 6) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 13) = &ATL::CComObject<CStartMenuPin>::`vftable';
  *((_DWORD *)this + 8) = 1;
  _InterlockedDecrement(&dword_69D45354);
  CPinnedList::~CPinnedList(this);
}
