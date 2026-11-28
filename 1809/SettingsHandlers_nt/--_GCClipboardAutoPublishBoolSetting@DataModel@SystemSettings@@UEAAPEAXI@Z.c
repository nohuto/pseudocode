/*
 * XREFs of ??_GCClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180071680 (--1CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CClipboardAutoPublishBoolSetting *__fastcall SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CClipboardAutoPublishBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::~CClipboardAutoPublishBoolSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
