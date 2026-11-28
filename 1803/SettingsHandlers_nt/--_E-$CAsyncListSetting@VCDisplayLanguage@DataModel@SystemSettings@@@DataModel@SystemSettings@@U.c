/*
 * XREFs of ??_E?$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180040170 (--1-$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDisplayLanguage>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDisplayLanguage>::~CAsyncListSetting<SystemSettings::DataModel::CDisplayLanguage>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
