/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180386E44
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803871DC (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180387D70 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x180387560 (-InitNew@CClientExtractIcon@@UEAAJXZ.c)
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
  _InterlockedDecrement(&dword_18067DF38);
  CClientExtractIcon::InitNew(v2);
  operator delete(a1);
  return a1;
}
