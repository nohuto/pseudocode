/*
 * XREFs of ?QueryInterface@CSuppressAutoplay@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804289D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuppressAutoplay::QueryInterface(CSuppressAutoplay *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D8F50, a2, a3);
}
