/*
 * XREFs of ?QueryInterface@CConnectionPoint@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F2180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectionPoint::QueryInterface(CConnectionPoint *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180570DD8, a2, a3);
}
