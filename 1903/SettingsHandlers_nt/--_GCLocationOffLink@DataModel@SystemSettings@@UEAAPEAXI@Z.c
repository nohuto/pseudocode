/*
 * XREFs of ??_GCLocationOffLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B79A0 (--1-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

SystemSettings::DataModel::CLocationOffLink *__fastcall SystemSettings::DataModel::CLocationOffLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CLocationOffLink *this,
        char a2)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
