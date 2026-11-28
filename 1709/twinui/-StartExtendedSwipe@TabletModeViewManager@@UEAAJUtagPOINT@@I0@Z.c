/*
 * XREFs of ?StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z @ 0x1804255F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall TabletModeViewManager::StartExtendedSwipe(
        TabletModeViewManager *this,
        tagPOINT ptStart,
        unsigned int pointerId,
        tagPOINT __formal)
{
  return TabletModeViewManager::StartSwipeHelper(
           (TabletModeViewManager *)((char *)this - 96),
           pointerId,
           ptStart,
           SWAVS_EDGEINPUT);
}
