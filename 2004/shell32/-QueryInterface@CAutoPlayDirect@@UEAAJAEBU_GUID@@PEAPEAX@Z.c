/*
 * XREFs of ?QueryInterface@CAutoPlayDirect@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029F3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayDirect::QueryInterface(CAutoPlayDirect *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AD0E0, a2, a3);
}
