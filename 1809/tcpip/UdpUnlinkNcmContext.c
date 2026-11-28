/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C014EA90
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rdx
  unsigned __int128 v5; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v2 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
    v5 = (unsigned __int64)a1;
    McTemplateK0ppqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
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
    v3 = (_QWORD *)(a1 + 184);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 184));
    }
  }
  return 0LL;
}
