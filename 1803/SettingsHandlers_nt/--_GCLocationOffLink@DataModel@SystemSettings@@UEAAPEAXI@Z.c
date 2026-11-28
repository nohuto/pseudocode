/*
 * XREFs of ??_GCLocationOffLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F15B4 (--1-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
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
