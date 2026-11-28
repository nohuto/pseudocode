/*
 * XREFs of ??_GCClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180071774 (--1CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CClipboardHistoryBoolSetting *__fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CClipboardHistoryBoolSetting::~CClipboardHistoryBoolSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
