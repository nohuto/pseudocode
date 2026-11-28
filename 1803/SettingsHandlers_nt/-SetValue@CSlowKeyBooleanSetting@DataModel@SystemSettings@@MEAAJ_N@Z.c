/*
 * XREFs of ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800BC150
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x18002BB3C (-UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 *     ?UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800BC29C (-UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 *     ?UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800BC2E0 (-UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        bool a2)
{
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v2; // rcx

  v2 = (SystemSettings::DataModel::CFilterKeyboardSettingHelper *)*(unsigned int *)(*((_QWORD *)this + 11) + 32LL);
  switch ( (_DWORD)v2 )
  {
    case 1:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateWaitDelayState(v2, a2, 0);
      break;
    case 2:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateRepeatDelayState(v2, a2, 0);
      break;
    case 3:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateBounceDelayState(v2, a2, 0);
      break;
  }
  return 0LL;
}
