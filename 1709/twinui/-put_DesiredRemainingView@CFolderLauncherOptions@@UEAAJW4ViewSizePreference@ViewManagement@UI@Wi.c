/*
 * XREFs of ?put_DesiredRemainingView@CFolderLauncherOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x1800B89B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::put_DesiredRemainingView(CDevicesFlow *this, DEVICESFLOW_FLAGS flags)
{
  *(_DWORD *)this->_guidID.Data4 = flags;
  return 0LL;
}
