/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046B9C0
 * Callers:
 *     ?QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8460 (-QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockLocalProvider::QueryInterface(CMockLocalProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180508900, a2, a3);
}
