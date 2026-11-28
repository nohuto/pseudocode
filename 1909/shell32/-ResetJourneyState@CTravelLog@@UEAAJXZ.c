/*
 * XREFs of ?ResetJourneyState@CTravelLog@@UEAAJXZ @ 0x1800CFC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::ResetJourneyState(CTravelLog *this)
{
  *((_DWORD *)this + 12) = 0;
  return 0LL;
}
