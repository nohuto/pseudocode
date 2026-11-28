/*
 * XREFs of ??1?$CAutoMemPtr@UACCESS_POINT_INFO@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800A3CD4
 * Callers:
 *     _SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList_::_1_::dtor$4 @ 0x180247467 (_SystemSettings--DataModel--CAccessPointListSetting--_BuildApnList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor$1 @ 0x1802474A0 (_SystemSettings--DataModel--CAccessPointListSetting--_AddCustomToApnList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>::~CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>(
        __int64 a1)
{
  return CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(a1);
}
