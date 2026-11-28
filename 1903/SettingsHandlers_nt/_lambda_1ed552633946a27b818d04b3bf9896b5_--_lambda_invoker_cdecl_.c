/*
 * XREFs of _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_ @ 0x180087270
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize_0 @ 0x18001A2DB (InitOnceBeginInitialize_0.c)
 *     ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180055880 (--_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 */

void __fastcall lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
        (SystemSettings::DataModel::DefenderPCSettingsLogging *)Context,
        0);
  }
}
