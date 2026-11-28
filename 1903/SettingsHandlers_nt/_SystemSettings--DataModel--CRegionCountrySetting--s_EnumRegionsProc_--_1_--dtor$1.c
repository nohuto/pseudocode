/*
 * XREFs of _SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc_::_1_::dtor$1 @ 0x180135438
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CDayOfWeek *__fastcall SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>::~CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>(
           (SystemSettings::DataModel::CDayOfWeek **)(a2 + 64),
           a2);
}
