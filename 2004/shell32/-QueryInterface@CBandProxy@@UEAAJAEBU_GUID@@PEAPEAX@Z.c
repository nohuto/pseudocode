/*
 * XREFs of ?QueryInterface@CBandProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107530
 * Callers:
 *     ?QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131090 (-QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801310A0 (-QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandProxy::QueryInterface(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A50F0, a2, a3);
}
