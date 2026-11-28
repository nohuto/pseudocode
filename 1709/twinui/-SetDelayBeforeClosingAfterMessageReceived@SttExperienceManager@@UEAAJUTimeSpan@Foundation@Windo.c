/*
 * XREFs of ?SetDelayBeforeClosingAfterMessageReceived@SttExperienceManager@@UEAAJUTimeSpan@Foundation@Windows@@@Z @ 0x1804128F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SttExperienceManager::SetDelayBeforeClosingAfterMessageReceived(
        SttExperienceManager *this,
        Windows::Foundation::TimeSpan value)
{
  _RTL_CRITICAL_SECTION *p_m_layoutManager; // rdi

  p_m_layoutManager = (_RTL_CRITICAL_SECTION *)&this->m_layoutManager;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_layoutManager);
  if ( (unsigned int)(value.Duration / 1000000) - 1 <= 0x382 )
    *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) = value.Duration / 1000000;
  if ( p_m_layoutManager )
    LeaveCriticalSection(p_m_layoutManager);
  return 0LL;
}
