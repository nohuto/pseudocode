/*
 * XREFs of ?HandleNotification@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x18005D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::HandleNotification(__int64 a1, int a2)
{
  const unsigned __int16 *v2; // rdx

  if ( a2 == 2 )
  {
    v2 = (const unsigned __int16 *)&stru_1802E2108;
  }
  else
  {
    if ( a2 != 3 )
      return;
    v2 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v2);
}
