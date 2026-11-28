/*
 * XREFs of ?ShouldAnimateHideForType@VirtualDesktopRemoveAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@@Z @ 0x1803148E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VirtualDesktopRemoveAnimationCoordinator::ShouldAnimateHideForType(
        VirtualDesktopRemoveAnimationCoordinator *this,
        AnimationCoordinatorItemType type)
{
  return (unsigned int)(type - 8) <= 1;
}
