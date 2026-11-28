/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804A61B8
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804A7AFC (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804AB410 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804A6104 (--1CShellFolderViewOC@@IEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
  _InterlockedDecrement(&dword_18067DF38);
  CShellFolderViewOC::~CShellFolderViewOC((CShellFolderViewOC *)(a1 + 4));
  operator delete(a1);
  return a1;
}
