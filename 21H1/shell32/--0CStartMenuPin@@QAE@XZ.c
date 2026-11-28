/*
 * XREFs of ??0CStartMenuPin@@QAE@XZ @ 0x698E7180
 * Callers:
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z @ 0x698E7138 (--0-$CComObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z.c)
 *     ??0?$CComContainedObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z @ 0x69B2E856 (--0-$CComContainedObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z.c)
 * Callees:
 *     <none>
 */

CStartMenuPin *__thiscall CStartMenuPin::CStartMenuPin(CStartMenuPin *this)
{
  CStartMenuPin *result; // eax

  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *(_DWORD *)this = &CStartMenuPin::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &CTaskbandPin::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 2) = &CTaskbandPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_DWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IPinnedList3'};
  *((_DWORD *)this + 4) = &CTaskbandPin::`vftable'{for `IPinnedListTombstones'};
  *((_DWORD *)this + 5) = &CTaskbandPin::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 6) = &CStartMenuPin::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 13) = &CStartMenuPin::`vftable';
  return result;
}
