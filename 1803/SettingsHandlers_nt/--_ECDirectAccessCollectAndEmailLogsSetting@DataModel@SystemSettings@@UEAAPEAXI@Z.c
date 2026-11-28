/*
 * XREFs of ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D6020
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WPA@EAAPEAXI@Z @ 0x18007E7F0 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WPA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D5F64 (--1-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E1A08 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *__fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *)((char *)this + 240));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
