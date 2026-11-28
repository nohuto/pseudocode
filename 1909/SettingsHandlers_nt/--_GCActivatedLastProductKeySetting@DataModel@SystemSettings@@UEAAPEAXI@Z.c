/*
 * XREFs of ??_GCActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180045C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180045B3C (--1CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivatedLastProductKeySetting *__fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CActivatedLastProductKeySetting::~CActivatedLastProductKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
