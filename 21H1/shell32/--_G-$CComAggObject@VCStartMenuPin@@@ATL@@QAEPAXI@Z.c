/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QAEPAXI@Z @ 0x69B2E8A3
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B2E964 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UAGKXZ @ 0x69B2ECC0 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??1CPinnedList@@UAE@XZ @ 0x6996337C (--1CPinnedList@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  *lpMem = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  lpMem[1] = 1;
  _InterlockedDecrement(&dword_69D45354);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 2));
  operator delete(lpMem);
  return lpMem;
}
