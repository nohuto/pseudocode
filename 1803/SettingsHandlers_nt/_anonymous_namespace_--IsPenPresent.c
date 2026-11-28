/*
 * XREFs of _anonymous_namespace_::IsPenPresent @ 0x1800130E4
 * Callers:
 *     ?get_IsApplicable@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C2F20 (-get_IsApplicable@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     <none>
 */

bool anonymous_namespace_::IsPenPresent()
{
  return (GetSystemMetrics(94) & 0xC) != 0;
}
