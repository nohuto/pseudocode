/*
 * XREFs of ?ShouldAnimateAddForType@VirtualDesktopAddAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@@Z @ 0x1803142C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VirtualDesktopAddAnimationCoordinator::ShouldAnimateAddForType(
        VirtualDesktopAddAnimationCoordinator *this,
        AnimationCoordinatorItemType type)
{
  return type == VirtualDesktopItem;
}
