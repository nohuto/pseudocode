/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C011DC50
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100F8C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rdx
  unsigned __int128 v5; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 1) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 20);
    v5 = (unsigned __int64)a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      (const GUID *)&v5,
      a1,
      0,
      (v2 & 4) != 0,
      0,
      0,
      0,
      0);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    v3 = (_QWORD *)(a1 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200));
    }
  }
  return 0LL;
}
