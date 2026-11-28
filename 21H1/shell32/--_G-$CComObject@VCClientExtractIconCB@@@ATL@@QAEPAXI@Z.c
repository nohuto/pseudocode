/*
 * XREFs of ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QAEPAXI@Z @ 0x69BAC33F
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ @ 0x69BACEF0 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  *lpMem = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  lpMem[1] = 1;
  _InterlockedDecrement(&dword_69D45354);
  operator delete(lpMem);
  return lpMem;
}
