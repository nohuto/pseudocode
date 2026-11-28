/*
 * XREFs of ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B90
 * Callers:
 *     _lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_ @ 0x1800679A0 (_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_--_lambda_invoker_cdecl_.c)
 *     _lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_ @ 0x180114CD0 (_lambda_87166ede3891e3d04cf6cb6664e5bb8e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AE7B0 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
