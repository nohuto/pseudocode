/*
 * XREFs of ?IsVisible@CTrayClockFlyoutExperienceManager@@UEAAJPEAE@Z @ 0x180095CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::IsVisible(
        CTrayClockFlyoutExperienceManager *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 4) + 450LL);
  return result;
}
