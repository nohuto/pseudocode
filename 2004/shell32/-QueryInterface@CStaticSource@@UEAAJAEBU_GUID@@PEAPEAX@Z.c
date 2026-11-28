/*
 * XREFs of ?QueryInterface@CStaticSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStaticSource::QueryInterface(CStaticSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D9120, a2, a3);
}
