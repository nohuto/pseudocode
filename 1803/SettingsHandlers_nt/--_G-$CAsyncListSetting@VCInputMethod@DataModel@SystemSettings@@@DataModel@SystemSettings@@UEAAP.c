/*
 * XREFs of ??_G?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180034540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180033F3C (--1-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@X.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
