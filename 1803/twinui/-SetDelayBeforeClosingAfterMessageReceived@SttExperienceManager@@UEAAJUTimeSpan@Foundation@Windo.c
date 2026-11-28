/*
 * XREFs of ?SetDelayBeforeClosingAfterMessageReceived@SttExperienceManager@@UEAAJUTimeSpan@Foundation@Windows@@@Z @ 0x1803662C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SttExperienceManager::SetDelayBeforeClosingAfterMessageReceived(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 200);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 200));
  if ( (unsigned int)(a2 / 1000000) - 1 <= 0x382 )
    *(_DWORD *)(a1 + 148) = a2 / 1000000;
  if ( v2 )
    LeaveCriticalSection(v2);
  return 0LL;
}
