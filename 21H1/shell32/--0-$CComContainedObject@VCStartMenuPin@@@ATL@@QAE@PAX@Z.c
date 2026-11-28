/*
 * XREFs of ??0?$CComContainedObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z @ 0x69B2E856
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B2E964 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX.c)
 * Callees:
 *     ??0CStartMenuPin@@QAE@XZ @ 0x698E7180 (--0CStartMenuPin@@QAE@XZ.c)
 */

_DWORD *__thiscall ATL::CComContainedObject<CStartMenuPin>::CComContainedObject<CStartMenuPin>(
        CStartMenuPin *this,
        int a2)
{
  _DWORD *v2; // ecx
  _DWORD *result; // eax

  CStartMenuPin::CStartMenuPin(this);
  v2[8] = a2;
  result = v2;
  *v2 = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  v2[1] = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  v2[2] = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  v2[3] = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  v2[4] = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  v2[5] = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  v2[6] = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  v2[13] = &ATL::CComContainedObject<CStartMenuPin>::`vftable';
  return result;
}
