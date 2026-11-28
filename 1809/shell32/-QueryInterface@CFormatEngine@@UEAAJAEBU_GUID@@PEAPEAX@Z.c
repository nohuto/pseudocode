/*
 * XREFs of ?QueryInterface@CFormatEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F9C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatEngine::QueryInterface(CFormatEngine *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18057F080, a2, a3);
}
