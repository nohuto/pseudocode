/*
 * XREFs of ?QueryInterface@CMVQueryEnumString@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FDDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVQueryEnumString::QueryInterface(CMVQueryEnumString *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582D80, a2, a3);
}
