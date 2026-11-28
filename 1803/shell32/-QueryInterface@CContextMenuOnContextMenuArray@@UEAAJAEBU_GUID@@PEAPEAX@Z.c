/*
 * XREFs of ?QueryInterface@CContextMenuOnContextMenuArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180475E40
 * Callers:
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F85E0 (-QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F85F0 (-QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8600 (-QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8610 (-QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8620 (-QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnContextMenuArray::QueryInterface(
        CContextMenuOnContextMenuArray *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180535CE0, a2, a3);
}
