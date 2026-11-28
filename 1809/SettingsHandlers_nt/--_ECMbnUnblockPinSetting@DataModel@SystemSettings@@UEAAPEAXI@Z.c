/*
 * XREFs of ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E6D60
 * Callers:
 *     ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180082D10 (--_ECMbnUnblockPinSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E6940 (--1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMbnUnblockPinSetting *__fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMbnUnblockPinSetting::~CMbnUnblockPinSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
