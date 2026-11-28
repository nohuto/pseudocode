/*
 * XREFs of ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180183CAC
 * Callers:
 *     ?GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017F020 (-GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180183D20 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180183F90 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180184044 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  if ( !qword_180396730 || !IsWindow(qword_180396730) )
  {
    qword_180396730 = FindWindowW(L"Shell_TrayWnd", 0LL);
    GetWindowThreadProcessId(qword_180396730, &dwProcessId);
  }
  return qword_180396730 == 0LL ? 0x80004005 : 0;
}
