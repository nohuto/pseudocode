/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F590
 * Callers:
 *     ?QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ABB0 (-QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ABC0 (-QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuExtensionImpl::QueryInterface(
        CContextMenuExtensionImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18056C600, a2, a3);
}
