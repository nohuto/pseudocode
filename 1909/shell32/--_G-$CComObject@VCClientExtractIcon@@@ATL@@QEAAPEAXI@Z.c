/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x1803866D4
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180386A6C (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180387600 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x180386DF0 (-InitNew@CClientExtractIcon@@UEAAJXZ.c)
 */

_QWORD *__fastcall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(_QWORD *a1)
{
  CClientExtractIcon *v2; // rcx

  *a1 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
  a1[1] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
  a1[2] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
  a1[3] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
  v2 = (CClientExtractIcon *)(a1 + 4);
  *((_DWORD *)a1 + 16) = 1;
  *(_QWORD *)v2 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
  a1[5] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
  a1[6] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
  a1[7] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
  _InterlockedDecrement(&dword_18067DF18);
  CClientExtractIcon::InitNew(v2);
  operator delete(a1);
  return a1;
}
