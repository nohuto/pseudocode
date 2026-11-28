/*
 * XREFs of ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180173840
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E600 (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
