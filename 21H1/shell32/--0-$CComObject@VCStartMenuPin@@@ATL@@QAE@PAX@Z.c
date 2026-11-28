/*
 * XREFs of ??0?$CComObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z @ 0x698E7138
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x698E6FD2 (-CreateInstance@-$CComCreator@V-$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CStartMenuPin@@QAE@XZ @ 0x698E7180 (--0CStartMenuPin@@QAE@XZ.c)
 */

_DWORD *__thiscall ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(CStartMenuPin *this, int a2)
{
  _DWORD *v2; // ecx

  CStartMenuPin::CStartMenuPin(this);
  *v2 = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  v2[1] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  v2[2] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  v2[3] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  v2[4] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  v2[5] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  v2[6] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  v2[13] = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedIncrement(&dword_69D45354);
  return v2;
}
