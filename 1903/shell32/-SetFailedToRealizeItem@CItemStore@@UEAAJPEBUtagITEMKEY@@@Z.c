/*
 * XREFs of ?SetFailedToRealizeItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x18036E900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x18036EB70 (-SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 */

__int64 __fastcall CItemStore::SetFailedToRealizeItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  return CItemStore::SetItemIDListAndFlags(this, a2, 0LL, 256LL, 256);
}
