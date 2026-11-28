/*
 * XREFs of ?QueryInterface@COperationStatusTile@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D71A0
 * Callers:
 *     ?QueryInterface@COperationStatusTile@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DB40 (-QueryInterface@COperationStatusTile@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COperationStatusTile@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DB50 (-QueryInterface@COperationStatusTile@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COperationStatusTile@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DB60 (-QueryInterface@COperationStatusTile@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusTile::QueryInterface(COperationStatusTile *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`COperationStatusTile::QueryInterface'::`2'::qit, a2, a3);
}
