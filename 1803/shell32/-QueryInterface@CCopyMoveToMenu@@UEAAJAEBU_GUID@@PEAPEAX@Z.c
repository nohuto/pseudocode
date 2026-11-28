/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804261A0
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F78D0 (-QueryInterface@CCopyMoveToMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F78E0 (-QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F78F0 (-QueryInterface@CCopyMoveToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenu::QueryInterface(CCopyMoveToMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, a2, a3);
}
