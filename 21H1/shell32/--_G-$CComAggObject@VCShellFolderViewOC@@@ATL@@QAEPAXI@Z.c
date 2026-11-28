/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D7C8
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED00 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81CC0 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CShellFolderViewOC@@IAE@XZ @ 0x69C7D75A (--1CShellFolderViewOC@@IAE@XZ.c)
 */

void *__thiscall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(void *lpMem, int a2)
{
  *(_DWORD *)lpMem = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
  *((_DWORD *)lpMem + 1) = 1;
  _InterlockedDecrement(&dword_69D45354);
  CShellFolderViewOC::~CShellFolderViewOC((CShellFolderView **)lpMem + 2);
  operator delete(lpMem);
  return lpMem;
}
