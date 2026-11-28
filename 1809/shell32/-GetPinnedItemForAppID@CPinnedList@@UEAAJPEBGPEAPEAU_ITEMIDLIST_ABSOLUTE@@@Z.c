/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044D530
 * Callers:
 *     ?GetPinnedItemForAppID@CPinnedList@@W7EAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180127550 (-GetPinnedItemForAppID@CPinnedList@@W7EAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000BAB4 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000BAF4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x18011FF40 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 */

__int64 __fastcall CPinnedList::GetPinnedItemForAppID(
        CPinnedList *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int v5; // ebx
  const ITEMIDLIST **PinEntryFromAppId; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  HDSA v9[3]; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v5 = CPinList::Load((IStream **)v9, (CPinnedList *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    PinEntryFromAppId = CPinList::FindPinEntryFromAppId(v9, a2, 0, 0LL);
    if ( PinEntryFromAppId )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PinEntryFromAppId);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList(v9);
  return (unsigned int)v5;
}
