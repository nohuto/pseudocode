/*
 * XREFs of ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A081C
 * Callers:
 *     _lambda_e2f4b031e27aa1fec32f75f943169741_::operator() @ 0x180018A54 (_lambda_e2f4b031e27aa1fec32f75f943169741_--operator().c)
 *     _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0 (_lambda_f8e35304ec91ff397421cfef0e3609ce_--operator().c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9BCC (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::InternetAvailable(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  return *((_BYTE *)this + 223) || *((_BYTE *)this + 220) != 0;
}
