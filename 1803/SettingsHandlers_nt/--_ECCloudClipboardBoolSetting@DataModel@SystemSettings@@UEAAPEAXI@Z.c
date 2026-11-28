/*
 * XREFs of ??_ECCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800708D8 (--1CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardBoolSetting *__fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCloudClipboardBoolSetting::~CCloudClipboardBoolSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
