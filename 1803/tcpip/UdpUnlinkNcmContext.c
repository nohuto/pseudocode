/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C0116270
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq @ 0x1C00F1410 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rdx
  unsigned __int128 v5; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v2 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
    v5 = (unsigned __int64)a1;
    McTemplateK0ppqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      (const GUID *)&v5,
      a1,
      0,
      v2,
      0,
      0,
      0,
      0);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    v3 = (_QWORD *)(a1 + 160);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 160));
    }
  }
  return 0LL;
}
