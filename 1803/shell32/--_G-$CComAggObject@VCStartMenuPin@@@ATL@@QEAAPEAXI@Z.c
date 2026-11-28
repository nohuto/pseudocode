/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180288230
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18028841C (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180288930 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1803DDF74 (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_1805FBBF8);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 4));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
