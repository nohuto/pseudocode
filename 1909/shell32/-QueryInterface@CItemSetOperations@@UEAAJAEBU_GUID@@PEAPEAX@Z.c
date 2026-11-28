/*
 * XREFs of ?QueryInterface@CItemSetOperations@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B9410
 * Callers:
 *     ?QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C580 (-QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C590 (-QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C5A0 (-QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemSetOperations::QueryInterface(CItemSetOperations *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582700, a2, a3);
}
