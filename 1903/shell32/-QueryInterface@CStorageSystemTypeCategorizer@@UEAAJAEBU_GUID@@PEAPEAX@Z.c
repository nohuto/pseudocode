/*
 * XREFs of ?QueryInterface@CStorageSystemTypeCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021B8F0
 * Callers:
 *     ?QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE80 (-QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::QueryInterface(
        CStorageSystemTypeCategorizer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180582100, a2, a3);
}
