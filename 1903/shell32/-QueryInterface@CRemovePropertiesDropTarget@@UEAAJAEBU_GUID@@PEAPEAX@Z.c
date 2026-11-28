/*
 * XREFs of ?QueryInterface@CRemovePropertiesDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180305920
 * Callers:
 *     ?QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E5C0 (-QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemovePropertiesDropTarget::QueryInterface(
        CRemovePropertiesDropTarget *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180582E10, a2, a3);
}
