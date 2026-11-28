/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103670
 * Callers:
 *     ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132FC0 (-QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(CControlPanelEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A3988, a2, a3);
}
