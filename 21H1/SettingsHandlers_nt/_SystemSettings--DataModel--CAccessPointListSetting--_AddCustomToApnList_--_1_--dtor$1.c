/*
 * XREFs of _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor$1 @ 0x180245A3F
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
