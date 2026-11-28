/*
 * XREFs of ?QueryInterface@CThumbnailLookupTable@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnailLookupTable::QueryInterface(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AAEE8, a2, a3);
}
