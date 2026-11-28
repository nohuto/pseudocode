/*
 * XREFs of ?SetSite@CExplorerCommandOnUICommand@@UEAAJPEAUIUnknown@@@Z @ 0x18039BAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandOnUICommand::SetSite(IUnknown **this, struct IUnknown *a2)
{
  return IUnknown_SetSite(this[2], a2);
}
