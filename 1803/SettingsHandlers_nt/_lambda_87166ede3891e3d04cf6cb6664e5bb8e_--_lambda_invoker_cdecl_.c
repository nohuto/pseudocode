/*
 * XREFs of _lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_ @ 0x180114CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B90 (--_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 */

void __fastcall lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
        (SystemSettings::DataModel::DefenderPCSettingsLogging *)Context,
        0);
  }
}
