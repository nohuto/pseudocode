/*
 * XREFs of ?QueryInterface@CStorageSystemTypeCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021AE80
 * Callers:
 *     ?QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A230 (-QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::QueryInterface(
        CStorageSystemTypeCategorizer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180581F20, a2, a3);
}
