/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F7220
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127CB0 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180580350, a2, a3);
}
