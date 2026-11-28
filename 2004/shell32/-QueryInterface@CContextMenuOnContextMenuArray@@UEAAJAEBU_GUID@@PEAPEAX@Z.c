/*
 * XREFs of ?QueryInterface@CContextMenuOnContextMenuArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180513440
 * Callers:
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137AF0 (-QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137B00 (-QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137B10 (-QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137B20 (-QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137B30 (-QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnContextMenuArray::QueryInterface(
        CContextMenuOnContextMenuArray *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805DAA70, a2, a3);
}
