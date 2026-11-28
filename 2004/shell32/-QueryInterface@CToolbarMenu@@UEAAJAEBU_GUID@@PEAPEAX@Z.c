/*
 * XREFs of ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180552A00
 * Callers:
 *     ?QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138F10 (-QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  return CMenuToolbarBase::QueryInterface(this, a2, a3);
}
