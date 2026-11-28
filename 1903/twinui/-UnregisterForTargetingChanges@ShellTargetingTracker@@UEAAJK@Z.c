/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1803B25B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::UnregisterForTargetingChanges(
        ShellTargetingTracker *this,
        unsigned int cookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->gap60, cookie);
}
