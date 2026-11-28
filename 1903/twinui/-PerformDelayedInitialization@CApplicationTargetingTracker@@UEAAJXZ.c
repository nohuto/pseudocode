/*
 * XREFs of ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x18004AC50
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180063B9C (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::PerformDelayedInitialization(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_HandleCrashRecovery((CApplicationTargetingTracker *)((char *)this - 40));
  return 0LL;
}
