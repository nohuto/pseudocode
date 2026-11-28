/*
 * XREFs of ?QueryInterface@CStaticSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804179C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStaticSource::QueryInterface(CStaticSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AF8D0, a2, a3);
}
