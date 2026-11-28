/*
 * XREFs of ??_ECClipboardClearHistorySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800716D4 (--1CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CClipboardClearHistorySetting *__fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CClipboardClearHistorySetting *this,
        char a2)
{
  SystemSettings::DataModel::CClipboardClearHistorySetting::~CClipboardClearHistorySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
