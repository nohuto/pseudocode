/*
 * XREFs of ?QueryInterface@CRecycleBinFinishOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A2E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinFinishOperation::QueryInterface(
        CRecycleBinFinishOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D65B0, a2, a3);
}
