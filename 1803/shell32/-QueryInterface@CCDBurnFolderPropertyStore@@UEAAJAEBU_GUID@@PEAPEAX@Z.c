/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C4300
 * Callers:
 *     ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1CC0 (-QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderPropertyStore::QueryInterface(
        CCDBurnFolderPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180506E10, a2, a3);
}
