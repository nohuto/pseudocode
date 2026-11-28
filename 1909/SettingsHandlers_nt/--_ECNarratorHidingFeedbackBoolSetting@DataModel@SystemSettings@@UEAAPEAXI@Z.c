/*
 * XREFs of ??_ECNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001F240
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x18001F024 (--1-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *__fastcall SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
