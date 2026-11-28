/*
 * XREFs of ?SetSite@CMergedFldrDropTarget@@UEAAJPEAUIUnknown@@@Z @ 0x18032F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFldrDropTarget::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 4, a2);
  IUnknown_SetSite(this[3], a2);
  return 0LL;
}
