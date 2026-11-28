/*
 * XREFs of ?QueryInterface@CDisplayNameRemapTransferSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021A500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDisplayNameRemapTransferSource::QueryInterface(
        CDisplayNameRemapTransferSource *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805061C0, a2, a3);
}
