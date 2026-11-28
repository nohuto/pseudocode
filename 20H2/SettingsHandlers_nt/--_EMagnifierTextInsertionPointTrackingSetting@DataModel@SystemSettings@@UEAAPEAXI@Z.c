/*
 * XREFs of ??_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007C0E4 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *__fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vector deleting destructor'(
        SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
