/*
 * XREFs of _SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList_::_1_::dtor$4 @ 0x180245A06
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>::~CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>(a2 + 64);
}
