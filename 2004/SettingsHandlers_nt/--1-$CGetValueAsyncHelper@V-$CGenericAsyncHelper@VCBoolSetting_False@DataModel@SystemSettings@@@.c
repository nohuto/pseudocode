/*
 * XREFs of ??1?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180069EF0
 * Callers:
 *     _SystemSettings::DataModel::CMouseKeyRangeSetting::CMouseKeyRangeSetting_::_1_::dtor$0 @ 0x180243927 (_SystemSettings--DataModel--CMouseKeyRangeSetting--CMouseKeyRangeSetting_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem_::_1_::dtor$0 @ 0x180248302 (_SystemSettings--NotificationsDataModel--SystemIconListItem--SystemIconListItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::~CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>(
        _QWORD *a1)
{
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(a1);
}
