/*
 * XREFs of ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x1804255D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall TabletModeViewManager::StartDrag(TabletModeViewManager *this, tagPOINT pt)
{
  return TabletModeViewManager::StartSwipeHelper((TabletModeViewManager *)((char *)this - 104), 0, pt, SWAVS_TITLEBAR);
}
