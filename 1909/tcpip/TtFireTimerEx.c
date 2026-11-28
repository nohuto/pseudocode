/*
 * XREFs of TtFireTimerEx @ 0x1C009BD04
 * Callers:
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C009B3AC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppReassemblyTimeout @ 0x1C00D16CC (IppReassemblyTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01AD528 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  _QWORD *NextExpiredTimerWheelEntry; // rbx
  _QWORD *v8; // rax

  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1);
      if ( !NextExpiredTimerWheelEntry )
        break;
      TtStopTimer(a1);
      v8 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v8 != a3 )
        __fastfail(3u);
      *NextExpiredTimerWheelEntry = a3;
      ++v6;
      NextExpiredTimerWheelEntry[1] = v8;
      *v8 = NextExpiredTimerWheelEntry;
      a3[1] = NextExpiredTimerWheelEntry;
    }
  }
  return v6;
}
