/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18030FD38
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18030FED8 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180310780 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1803DDF74 (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1805FBBF8);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 4));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
