/*
 * XREFs of ?SetValue@TaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180181020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180184F24 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsReduceUpdates::SetValue(
        SystemSettings::Taskbar::TaskbarFeedsReduceUpdates *this,
        char a2,
        __int64 a3)
{
  LOBYTE(a3) = a2;
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 13LL, a3);
  return 0LL;
}
