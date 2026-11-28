/*
 * XREFs of ?QueryInterface@CBandProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FB2A0
 * Callers:
 *     ?QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E030 (-QueryInterface@CBandProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E040 (-QueryInterface@CBandProxy@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandProxy::QueryInterface(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180578180, a2, a3);
}
