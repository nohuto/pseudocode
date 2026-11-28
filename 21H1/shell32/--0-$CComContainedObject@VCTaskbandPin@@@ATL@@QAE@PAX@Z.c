/*
 * XREFs of ??0?$CComContainedObject@VCTaskbandPin@@@ATL@@QAE@PAX@Z @ 0x69B9FA1D
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B9FC1E (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??0CTaskbandPin@@QAE@XZ @ 0x6991BA58 (--0CTaskbandPin@@QAE@XZ.c)
 */

_DWORD *__thiscall ATL::CComContainedObject<CTaskbandPin>::CComContainedObject<CTaskbandPin>(
        CTaskbandPin *this,
        int a2)
{
  _DWORD *v2; // ecx
  _DWORD *result; // eax

  CTaskbandPin::CTaskbandPin(this);
  v2[8] = a2;
  result = v2;
  *v2 = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  v2[1] = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  v2[2] = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  v2[3] = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  v2[4] = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  v2[5] = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  v2[6] = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  v2[13] = &ATL::CComContainedObject<CTaskbandPin>::`vftable';
  return result;
}
