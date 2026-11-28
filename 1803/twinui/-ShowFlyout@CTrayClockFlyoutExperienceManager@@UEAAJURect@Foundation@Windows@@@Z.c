/*
 * XREFs of ?ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180195800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::ShowFlyout(
        __int64 a1,
        const struct Windows::Foundation::Rect *a2)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(*(CBaseTrayFlyoutExperienceManager **)(a1 + 32), a2);
}
