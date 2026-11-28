/*
 * XREFs of ??0CTaskbandPin@@QAE@XZ @ 0x6991BA58
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x6991BAA6 (-CreateInstance@-$CComCreator@V-$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z.c)
 *     ??0?$CComContainedObject@VCTaskbandPin@@@ATL@@QAE@PAX@Z @ 0x69B9FA1D (--0-$CComContainedObject@VCTaskbandPin@@@ATL@@QAE@PAX@Z.c)
 * Callees:
 *     <none>
 */

CTaskbandPin *__thiscall CTaskbandPin::CTaskbandPin(CTaskbandPin *this)
{
  CTaskbandPin *result; // eax

  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *(_DWORD *)this = &CTaskbandPin::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &CTaskbandPin::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 2) = &CTaskbandPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_DWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IPinnedList3'};
  *((_DWORD *)this + 4) = &CTaskbandPin::`vftable'{for `IPinnedListTombstones'};
  *((_DWORD *)this + 5) = &CTaskbandPin::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 6) = &CTaskbandPin::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 13) = &CTaskbandPin::`vftable';
  return result;
}
