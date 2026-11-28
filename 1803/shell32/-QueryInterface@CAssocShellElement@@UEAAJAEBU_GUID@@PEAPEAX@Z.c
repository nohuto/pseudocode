/*
 * XREFs of ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005C6E0
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800147F0 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE330 (-QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE340 (-QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE350 (-QueryInterface@CAssocShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocShellElement::QueryInterface(CAssocShellElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, a2, a3);
}
