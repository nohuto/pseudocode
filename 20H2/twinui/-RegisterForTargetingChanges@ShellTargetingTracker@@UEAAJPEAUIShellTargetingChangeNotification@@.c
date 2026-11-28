/*
 * XREFs of ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z @ 0x18006C5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::RegisterForTargetingChanges(
        ShellTargetingTracker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((ShellTargetingTracker *)((char *)this + 96), a2, a3);
}
