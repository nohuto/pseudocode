/*
 * XREFs of ?QueryInterface@CFolderItemsMultiLevel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052B050
 * Callers:
 *     ?QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137E70 (-QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137E80 (-QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137E90 (-QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137EA0 (-QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemsMultiLevel::QueryInterface(
        CFolderItemsMultiLevel *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805AF630, a2, a3);
}
