/*
 * XREFs of ?ShouldAnimateMoveForType@VirtualDesktopAddAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@PEA_N@Z @ 0x1803142A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VirtualDesktopAddAnimationCoordinator::ShouldAnimateMoveForType(
        VirtualDesktopAddAnimationCoordinator *this,
        AnimationCoordinatorItemType type,
        bool *doDefaultAction)
{
  *doDefaultAction = type == VirtualDesktopItem;
  return ((type - 3) & 0xFFFFFFFA) == 0 && type != ScrollViewerBackground;
}
