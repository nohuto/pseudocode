/*
 * XREFs of ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044E5F0
 * Callers:
 *     ?GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18011D200 (-GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180007064 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800070A4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ILClone @ 0x1800A1770 (ILClone.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180115F7C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 */

__int64 __fastcall CPinnedList::GetPinnedItem(
        CPinnedList *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v5; // rdx
  signed int v6; // ebx
  const ITEMIDLIST **PidlOrAppID; // rax
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  HDSA v10[3]; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *(_OWORD *)v10 = 0LL;
  v6 = CPinList::Load((IStream **)v10, (CPinnedList *)((char *)this - 16));
  if ( v6 >= 0 )
  {
    v6 = 1;
    PidlOrAppID = CPinList::FindPidlOrAppID(v10, a2, 0, 0LL);
    if ( PidlOrAppID )
    {
      v8 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PidlOrAppID);
      *a3 = v8;
      v6 = v8 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList(v10, v5);
  return (unsigned int)v6;
}
