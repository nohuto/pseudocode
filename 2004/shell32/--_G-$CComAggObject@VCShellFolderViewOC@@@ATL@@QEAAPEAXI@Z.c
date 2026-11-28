/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804CBBD4
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804CD59C (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804D10B0 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804CBB2C (--1CShellFolderViewOC@@IEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
  _InterlockedDecrement(&dword_1806D7E08);
  CShellFolderViewOC::~CShellFolderViewOC((CShellFolderViewOC *)(a1 + 4));
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x160);
  return a1;
}
