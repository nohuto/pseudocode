/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z @ 0x69BAC325
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BAC5BB (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAP.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UAGKXZ @ 0x69BACEB0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QAE@XZ @ 0x69BAC2A3 (--1-$CComObject@VCClientExtractIcon@@@ATL@@QAE@XZ.c)
 */

_DWORD *__thiscall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  ATL::CComObject<CClientExtractIcon>::~CComObject<CClientExtractIcon>(lpMem);
  operator delete(lpMem);
  return lpMem;
}
