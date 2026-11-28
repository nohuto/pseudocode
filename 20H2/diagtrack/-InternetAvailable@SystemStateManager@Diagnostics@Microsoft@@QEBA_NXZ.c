/*
 * XREFs of ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1524
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E21F0 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_29fb3de308d3b95914d3f18069e70dcc_::operator() @ 0x18018A424 (_lambda_29fb3de308d3b95914d3f18069e70dcc_--operator().c)
 *     _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x18018ADF8 (_lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::InternetAvailable(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  return *((_BYTE *)this + 224) || *((_BYTE *)this + 220) != 0;
}
