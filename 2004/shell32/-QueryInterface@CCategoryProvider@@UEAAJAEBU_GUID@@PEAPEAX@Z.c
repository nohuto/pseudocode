/*
 * XREFs of ?QueryInterface@CCategoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180241400
 * Callers:
 *     ?QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DD90 (-QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryProvider::QueryInterface(CCategoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AC8B0, a2, a3);
}
