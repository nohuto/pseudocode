/*
 * XREFs of ??0?$CComObject@VCClientExtractIcon@@@ATL@@QAE@PAX@Z @ 0x69BAC246
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BAC5BB (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAP.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall ATL::CComObject<CClientExtractIcon>::CComObject<CClientExtractIcon>(_DWORD *this, int a2)
{
  *this = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
  this[8] = 0;
  this[9] = 0;
  this[10] = 0;
  this[11] = 0;
  this[12] = 0;
  this[13] = 0;
  this[14] = 0;
  this[15] = 0;
  this[1] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
  this[2] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
  this[3] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
  this[4] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
  this[5] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
  this[6] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
  this[7] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
  _InterlockedIncrement(&dword_69D45354);
  return this;
}
