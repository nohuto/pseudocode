/*
 * XREFs of ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180055D50
 * Callers:
 *     _lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_ @ 0x18007EA20 (_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_--_lambda_invoker_cdecl_.c)
 *     _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_ @ 0x180087930 (_lambda_1ed552633946a27b818d04b3bf9896b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800D94C8 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

SystemSettings::DataModel::DefenderPCSettingsLogging *__fastcall SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
        SystemSettings::DataModel::DefenderPCSettingsLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
