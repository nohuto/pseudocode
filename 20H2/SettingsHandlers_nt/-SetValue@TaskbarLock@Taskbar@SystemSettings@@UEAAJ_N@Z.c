/*
 * XREFs of ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x18017EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180184F24 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLock::SetValue(
        SystemSettings::Taskbar::TaskbarLock *this,
        char a2,
        __int64 a3)
{
  unsigned int v4; // ebx

  LOBYTE(a3) = a2 ^ 1;
  v4 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 0LL, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return v4;
}
