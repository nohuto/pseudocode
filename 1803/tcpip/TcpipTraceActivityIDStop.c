/*
 * XREFs of TcpipTraceActivityIDStop @ 0x1C008D46C
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0105460 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C010686C (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpipTraceActivityIDStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[0] = a1;
    v2[1] = 0LL;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
