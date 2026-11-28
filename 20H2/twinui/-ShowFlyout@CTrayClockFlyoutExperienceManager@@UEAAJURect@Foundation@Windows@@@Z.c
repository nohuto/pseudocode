/*
 * XREFs of ?ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x18020C220
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x18020FBE4 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::ShowFlyout(
        __int64 a1,
        const struct Windows::Foundation::Rect *a2)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(*(CBaseTrayFlyoutExperienceManager **)(a1 + 32), a2, 0LL);
}
