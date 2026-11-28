/*
 * XREFs of ?QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104F60
 * Callers:
 *     ?QueryInterface@CPerfTrackProvider@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801256D0 (-QueryInterface@CPerfTrackProvider@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPerfTrackProvider::QueryInterface(CPerfTrackProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPerfTrackProvider::QueryInterface'::`2'::qit, a2, a3);
}
