/*
 * XREFs of ?SetSite@CMergedFldrContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180362610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFldrContextMenu::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[2], a2);
  IUnknown_SetSite(this[3], a2);
  return 0LL;
}
