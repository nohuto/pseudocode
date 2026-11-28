/*
 * XREFs of ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800827D0
 * Callers:
 *     ?QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128C10 (-QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128C20 (-QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelLog::QueryInterface(CTravelLog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180568640, a2, a3);
}
