/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x1C01151A0
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C011508C (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0115370 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C00F1410 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock)
{
  int v2; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v5[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v6; // [rsp+B0h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  LODWORD(v5[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
  v5[0] = SpinLock[17];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    *(_QWORD *)v6.Data4 = 0LL;
    v2 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
    *(_QWORD *)&v6.Data1 = SpinLock;
    McTemplateK0ppqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_NOTIFICATION_CHANNEL,
      &v6,
      (__int64)SpinLock,
      SpinLock[17],
      v2,
      0,
      0,
      0,
      0);
  }
  return NetioNcmTlObjectRequest(v5, 1LL);
}
