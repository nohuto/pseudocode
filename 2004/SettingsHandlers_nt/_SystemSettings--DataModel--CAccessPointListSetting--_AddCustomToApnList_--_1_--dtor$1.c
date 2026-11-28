/*
 * XREFs of _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor$1 @ 0x1802474A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>::~CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>(a2 + 40);
}
