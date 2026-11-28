/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18011D240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(
        __int64 a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return CPinnedList::ItemChangeNotify((CPinnedList *)(a1 - 8), a2, a3);
}
