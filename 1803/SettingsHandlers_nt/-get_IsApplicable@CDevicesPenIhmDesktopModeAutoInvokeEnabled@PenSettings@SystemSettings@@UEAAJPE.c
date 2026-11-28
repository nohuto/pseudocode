/*
 * XREFs of ?get_IsApplicable@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C2F20
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::IsPenPresent @ 0x1800130E4 (_anonymous_namespace_--IsPenPresent.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *this,
        bool *a2)
{
  *a2 = anonymous_namespace_::IsPenPresent();
  return 0LL;
}
