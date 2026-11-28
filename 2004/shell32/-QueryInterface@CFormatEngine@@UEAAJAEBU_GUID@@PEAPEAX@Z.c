/*
 * XREFs of ?QueryInterface@CFormatEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021FA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatEngine::QueryInterface(CFormatEngine *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AC500, a2, a3);
}
