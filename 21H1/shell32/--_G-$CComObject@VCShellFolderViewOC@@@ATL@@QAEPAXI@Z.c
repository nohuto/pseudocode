/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D872
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED95 (-CreateInstance@-$CComCreator@V-$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAP.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ @ 0x69C81DB0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QAE@XZ @ 0x69C7D54E (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QAE@XZ.c)
 */

CShellFolderViewOC *__thiscall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(
        CShellFolderViewOC *lpMem,
        int a2)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>(lpMem);
  operator delete(lpMem);
  return lpMem;
}
