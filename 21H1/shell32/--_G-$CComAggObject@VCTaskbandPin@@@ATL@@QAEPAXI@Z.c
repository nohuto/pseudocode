/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QAEPAXI@Z @ 0x69B9FAC7
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B9FC1E (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UAGKXZ @ 0x69B9FF30 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UAGKXZ.c)
 * Callees:
 *     ??1CPinnedList@@UAE@XZ @ 0x6996337C (--1CPinnedList@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  *lpMem = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  lpMem[1] = 1;
  _InterlockedDecrement(&dword_69D45354);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 2));
  operator delete(lpMem);
  return lpMem;
}
