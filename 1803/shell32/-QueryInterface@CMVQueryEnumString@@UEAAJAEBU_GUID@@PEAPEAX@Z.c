/*
 * XREFs of ?QueryInterface@CMVQueryEnumString@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029BDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVQueryEnumString::QueryInterface(CMVQueryEnumString *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180506A00, a2, a3);
}
