/*
 * XREFs of ??_GCLabeledStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C6E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180030DCC (--1CSModeDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLabeledStringSetting *__fastcall SystemSettings::DataModel::CLabeledStringSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLabeledStringSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
