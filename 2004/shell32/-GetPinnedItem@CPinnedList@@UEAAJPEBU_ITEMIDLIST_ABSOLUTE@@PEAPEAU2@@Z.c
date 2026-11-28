/*
 * XREFs of ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180473540
 * Callers:
 *     ?GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180130E40 (-GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180003570 (--1CPinList@@QEAA@XZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800035B4 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::GetPinnedItem(
        CPinnedList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v5; // ebx
  LPCITEMIDLIST *PidlOrAppID; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = CPinList::Load((CPinList *)&v9, (CPinnedList *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = 1;
    PidlOrAppID = (LPCITEMIDLIST *)CPinList::FindPidlOrAppID((CPinList *)&v9, a2, 0, 0LL);
    if ( PidlOrAppID )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PidlOrAppID);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList((HDSA *)&v9);
  return (unsigned int)v5;
}
