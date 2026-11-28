/*
 * XREFs of ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DFB00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801E08E0 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSmallButtons::SetValue(
        SystemSettings::Taskbar::TaskbarSmallButtons *this,
        char a2,
        __int64 a3)
{
  LOBYTE(a3) = a2;
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 5LL, a3);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
