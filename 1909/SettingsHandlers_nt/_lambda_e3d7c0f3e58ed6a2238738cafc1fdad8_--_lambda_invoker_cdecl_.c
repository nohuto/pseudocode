/*
 * XREFs of _lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_ @ 0x18007EA20
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180055D50 (--_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 */

unsigned int lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_()
{
  unsigned int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = InitOnceBeginInitialize(
             &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
                             (SystemSettings::DataModel::DefenderPCSettingsLogging *)Context,
                             0);
  }
  return result;
}
