/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E770
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0AF0 (-QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B00 (-QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B10 (-QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B20 (-QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B30 (-QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B40 (-QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B50 (-QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0B60 (-QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a2, a3);
}
