/*
 * XREFs of ??_G?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004AC00 (--1-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@X.c)
 */

void *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
