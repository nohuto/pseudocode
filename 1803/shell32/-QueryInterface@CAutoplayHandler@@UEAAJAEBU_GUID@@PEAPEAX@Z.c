/*
 * XREFs of ?QueryInterface@CAutoplayHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B45E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandler::QueryInterface(CAutoplayHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180506D80, a2, a3);
}
