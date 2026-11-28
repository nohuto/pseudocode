/*
 * XREFs of ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180098510
 * Callers:
 *     _lambda_72c669464d8c6c40bcb34488ddf34d43_::operator() @ 0x180095B3C (_lambda_72c669464d8c6c40bcb34488ddf34d43_--operator().c)
 *     _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x180095DC4 (_lambda_7a9b7b45bab98f9b4dfab05c5064c74b_--operator().c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BD880 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::InternetAvailable(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  return *((_BYTE *)this + 223) || *((_BYTE *)this + 220) != 0;
}
