/*
 * XREFs of ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z @ 0x180088D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::RegisterForTargetingChanges(
        ShellTargetingTracker *this,
        IShellTargetingChangeNotification *listener,
        unsigned int *cookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->gap60, listener, cookie);
}
