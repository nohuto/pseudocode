/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180007000
 * Callers:
 *     ?IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011D230 (-IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180007064 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800070A4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180115F7C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 */

__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = CPinList::Load((CPinList *)&v5, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
    v3 = CPinList::FindPidlOrAppID((CPinList *)&v5, a2, 0, 0LL) == 0LL;
  CPinList::~CPinList((CPinList *)&v5);
  return (unsigned int)v3;
}
