/*
 * XREFs of ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802024A0
 * Callers:
 *     _lambda_eeb319c287b8bb9fbcdaf116e1ccf90f_::operator() @ 0x1800B620C (_lambda_eeb319c287b8bb9fbcdaf116e1ccf90f_--operator().c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801FFCA4 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

char __fastcall Microsoft::Diagnostics::HeartBeat::NeedsToFire(Microsoft::Diagnostics::HeartBeat *this)
{
  char v1; // di
  unsigned __int64 v3; // rbx
  ULONGLONG v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
    return 1;
  v5 = 0LL;
  QueryUnbiasedInterruptTime(&v5);
  v3 = v5;
  if ( Microsoft::Diagnostics::HeartBeat::GetNextFireTime(this) <= v3 )
    return 1;
  return v1;
}
