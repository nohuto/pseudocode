/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FDCD0
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E550 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582DA0, a2, a3);
}
