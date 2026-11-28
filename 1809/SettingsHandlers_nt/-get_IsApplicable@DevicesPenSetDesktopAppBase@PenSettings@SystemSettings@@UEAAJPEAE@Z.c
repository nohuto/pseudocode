/*
 * XREFs of ?get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C6CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 69) == 3;
  return 0LL;
}
