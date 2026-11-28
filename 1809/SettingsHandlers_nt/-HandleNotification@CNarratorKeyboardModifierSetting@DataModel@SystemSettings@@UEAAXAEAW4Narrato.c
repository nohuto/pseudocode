/*
 * XREFs of ?HandleNotification@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAXAEAW4NarratorKeyboardLayoutNotificationType@23@@Z @ 0x180032980
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType *a2)
{
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != 1 )
      return;
    *((_BYTE *)this + 320) = 1;
  }
  else
  {
    *((_BYTE *)this + 320) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorKeyboardModifierSetting *)((char *)this + 32),
    (const unsigned __int16 *)&stru_1802D5BA8);
}
