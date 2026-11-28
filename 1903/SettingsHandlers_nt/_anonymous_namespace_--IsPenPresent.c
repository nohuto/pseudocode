/*
 * XREFs of _anonymous_namespace_::IsPenPresent @ 0x180013570
 * Callers:
 *     ?get_IsApplicable@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180196970 (-get_IsApplicable@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     <none>
 */

bool anonymous_namespace_::IsPenPresent()
{
  return (GetSystemMetrics(94) & 0xC) != 0;
}
