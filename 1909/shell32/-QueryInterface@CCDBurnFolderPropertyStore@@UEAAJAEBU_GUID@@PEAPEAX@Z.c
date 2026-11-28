/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EEF10
 * Callers:
 *     ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D6D0 (-QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderPropertyStore::QueryInterface(
        CCDBurnFolderPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180582B80, a2, a3);
}
