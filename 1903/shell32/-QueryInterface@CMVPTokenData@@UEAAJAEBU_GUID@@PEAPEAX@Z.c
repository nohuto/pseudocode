/*
 * XREFs of ?QueryInterface@CMVPTokenData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FDCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::QueryInterface(CMVPTokenData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582DE0, a2, a3);
}
