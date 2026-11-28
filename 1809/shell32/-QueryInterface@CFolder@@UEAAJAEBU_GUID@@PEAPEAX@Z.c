/*
 * XREFs of ?QueryInterface@CFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805025D0
 * Callers:
 *     ?QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB20 (-QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB30 (-QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB40 (-QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB50 (-QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB60 (-QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(CFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805822D0, a2, a3);
}
