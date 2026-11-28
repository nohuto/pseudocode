/*
 * XREFs of ??_E?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C3730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C330C (--1-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUI.c)
 */

void *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
