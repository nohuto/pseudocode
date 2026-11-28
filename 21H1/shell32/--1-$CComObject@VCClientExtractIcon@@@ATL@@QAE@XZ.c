/*
 * XREFs of ??1?$CComObject@VCClientExtractIcon@@@ATL@@QAE@XZ @ 0x69BAC2A3
 * Callers:
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z @ 0x69BAC325 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitNew@CClientExtractIcon@@UAGJXZ @ 0x69BAC830 (-InitNew@CClientExtractIcon@@UAGJXZ.c)
 */

int __thiscall ATL::CComObject<CClientExtractIcon>::~CComObject<CClientExtractIcon>(_DWORD *this)
{
  *this = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
  this[1] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
  this[2] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
  this[3] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
  this[4] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
  this[5] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
  this[6] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
  this[7] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
  this[8] = 1;
  _InterlockedDecrement(&dword_69D45354);
  return CClientExtractIcon::InitNew((CClientExtractIcon *)(this + 4));
}
