/*
 * XREFs of ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018239C
 * Callers:
 *     ?GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017D710 (-GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180182410 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180182680 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180182734 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  if ( !qword_1803956F0 || !IsWindow(qword_1803956F0) )
  {
    qword_1803956F0 = FindWindowW(L"Shell_TrayWnd", 0LL);
    GetWindowThreadProcessId(qword_1803956F0, &dwProcessId);
  }
  return qword_1803956F0 == 0LL ? 0x80004005 : 0;
}
